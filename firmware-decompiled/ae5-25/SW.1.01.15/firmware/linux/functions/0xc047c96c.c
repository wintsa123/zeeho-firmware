// 功能：访问其他进程地址空间：get_task_mm 后在 mmap_sem 下逐页调用 get_user_pages_remote/follow_page_mask，处理缺页并复制内核 buffer 与目标进程内存，返回读写字节数。
// 名称：__access_remote_vm
// 地址：0xc047c96c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __access_remote_vm(undefined4 param_1,int param_2,uint param_3,void *param_4,uint param_5,
                      uint param_6)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint __n;
  void *__dest;
  bool bVar6;
  undefined4 uStack_30;
  int aiStack_2c [2];

  down_read(param_2 + 0x38);
  __dest = param_4;
  if (param_5 == 0) {
    iVar5 = 0;
  }
  else {
    do {
      while( true ) {
        aiStack_2c[0] = 0;
        iVar1 = get_user_pages_remote(param_1,param_2,param_3,1,param_6,aiStack_2c,&uStack_30);
        iVar5 = aiStack_2c[0];
        if (iVar1 < 1) goto LAB_c047ca62;
        uVar2 = param_3 & 0xfff;
        uVar4 = 0x1000 - uVar2;
        bVar6 = uVar4 < param_5;
        __n = param_5;
        if (bVar6) {
          param_5 = param_5 - uVar4;
          __n = uVar4;
        }
        if (!bVar6) {
          param_5 = 0;
        }
        iVar1 = (aiStack_2c[0] - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000;
        if ((param_6 & 1) == 0) {
          mmiocpy(__dest,(void *)(uVar2 + iVar1),__n);
        }
        else {
          copy_to_user_page(uStack_30,aiStack_2c[0],param_3,iVar1 + uVar2,__dest,__n);
          set_page_dirty_lock(aiStack_2c[0]);
          iVar5 = aiStack_2c[0];
        }
        if (*(int *)(iVar5 + 0x14) << 0x1f < 0) {
          iVar5 = *(int *)(iVar5 + 0x14) + -1;
        }
        piVar3 = (int *)(iVar5 + 0x10);
        HintPreloadData(piVar3);
        do {
          ExclusiveAccess(piVar3);
          iVar1 = *piVar3;
          bVar6 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar6);
        *piVar3 = iVar1 + -1;
        if (iVar1 + -1 == 0) break;
        __dest = (void *)((int)__dest + __n);
        param_3 = param_3 + __n;
        if (param_5 == 0) goto LAB_c047ca62;
      }
      __dest = (void *)((int)__dest + __n);
      __put_page(iVar5);
      param_3 = param_3 + __n;
    } while (param_5 != 0);
LAB_c047ca62:
    iVar5 = (int)__dest - (int)param_4;
  }
  up_read(param_2 + 0x38);
  return iVar5;
}
