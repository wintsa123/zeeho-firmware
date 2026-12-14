// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00027d9a、FUN_000337a0、FUN_000342d6、FUN_0003dbf8、free，使用字符串 "New STA"，并访问全局量 LAB_000290ac_1，根据条件分支处理。
// 名称：FUN_000288a4
// 地址：0x288a4
// 组件：hostapd
// 反编译器：Ghidra 12.2

int * FUN_000288a4(int *param_1,int *param_2)

{
  int *piVar1;
  int *__ptr;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  piVar1 = (int *)FUN_00027d9a();
  __ptr = piVar1;
  if (piVar1 == (int *)0x0) {
    FUN_000337a0(2,"  New STA");
    if (param_1[6] < *(int *)(param_1[2] + 0x54)) {
      __ptr = (int *)FUN_000342d6(0x188);
      if (__ptr == (int *)0x0) {
        FUN_000337a0(5,"malloc failed");
        __ptr = piVar1;
      }
      else {
        __ptr[0x20] = *(int *)(param_1[2] + 0xa0);
        iVar2 = FUN_0003dbf8(param_1,__ptr);
        if (iVar2 < 0) {
          free(__ptr);
          __ptr = piVar1;
        }
        else {
          iVar3 = *param_1;
          iVar6 = *(int *)(iVar3 + 0x470);
          iVar2 = 0;
          piVar1 = __ptr + 10;
          do {
            if ((iVar6 == 0) || (iVar4 = *(int *)(iVar6 + iVar2 * 4), iVar4 < 0)) break;
            iVar2 = iVar2 + 1;
            *(char *)piVar1 = (char)(iVar4 / 5);
            piVar1 = (int *)((int)piVar1 + 1);
          } while (iVar2 != 0x20);
          __ptr[0x12] = iVar2;
          if ((*(uint *)(iVar3 + 0x438) & 0x800000) == 0) {
            FUN_000337a0(2,
                         "%s: register ap_handle_timer timeout for %02x:%02x:%02x:%02x:%02x:%02x (%d seconds - ap_max_inactivity)"
                         ,"ap_sta_add",(char)*param_2,*(undefined1 *)((int)param_2 + 1),
                         *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                         (char)param_2[1],*(undefined1 *)((int)param_2 + 5),
                         *(undefined4 *)(param_1[2] + 0x288));
            FUN_0003247e(*(undefined4 *)(param_1[2] + 0x288),0,&LAB_000290ac_1,param_1,__ptr);
          }
          __ptr[2] = *param_2;
          *(short *)(__ptr + 3) = (short)param_2[1];
          *__ptr = param_1[7];
          param_1[7] = (int)__ptr;
          param_1[6] = param_1[6] + 1;
          __ptr[1] = param_1[*(byte *)((int)__ptr + 0xd) + 8];
          param_1[*(byte *)((int)__ptr + 0xd) + 8] = (int)__ptr;
          iVar2 = *param_1;
          for (uVar5 = 0; uVar5 < *(uint *)(iVar2 + 0x24); uVar5 = uVar5 + 1) {
            piVar1 = *(int **)(*(int *)(iVar2 + 0x28) + uVar5 * 4);
            if (((param_1 != piVar1) && (piVar1 != (int *)0x0)) &&
               (iVar3 = FUN_00027d9a(piVar1,__ptr + 2), iVar3 != 0)) {
              FUN_000337a0(2,
                           "%s: disconnect old STA %02x:%02x:%02x:%02x:%02x:%02x association from another BSS %s"
                           ,param_1[2],*(undefined1 *)(iVar3 + 8),*(undefined1 *)(iVar3 + 9),
                           *(undefined1 *)(iVar3 + 10),*(undefined1 *)(iVar3 + 0xb),
                           *(undefined1 *)(iVar3 + 0xc),*(undefined1 *)(iVar3 + 0xd),piVar1[2]);
              FUN_00028738(piVar1,iVar3,iVar3 + 8,2);
            }
          }
          *(undefined2 *)(__ptr + 0x4d) = 0xffff;
          __ptr[5] = (int)(__ptr + 5);
          __ptr[6] = (int)(__ptr + 5);
        }
      }
    }
    else {
      FUN_000337a0(2,"no more room for new STAs (%d/%d)");
    }
  }
  return __ptr;
}
