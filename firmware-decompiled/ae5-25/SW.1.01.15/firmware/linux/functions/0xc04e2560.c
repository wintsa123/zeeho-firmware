// 功能：按名字向守护进程发送 FUSE_LOOKUP 请求并解析 entry_out：名字超过 0x400 返回 -ENAMETOOLONG；分配 forget 记录、按 inode 号获取 inode、校验属性并回填输出参数。
// 名称：fuse_lookup_name
// 地址：0xc04e2560
// 组件：Linux
// 反编译器：Ghidra 12.2

int fuse_lookup_name(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    int param_5,int *param_6,int *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined4 auStack_70 [2];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int *piStack_34;

  iVar6 = *(int *)(param_1 + 600);
  mmioset(auStack_70,0,0x48);
  *param_7 = 0;
  if (*(uint *)(param_5 + 4) < 0x401) {
    iVar1 = fuse_alloc_forget();
    if (iVar1 == 0) {
      iVar2 = -0xc;
    }
    else {
      uVar4 = *(undefined4 *)(iVar6 + 0x230);
      uVar5 = *(undefined4 *)(iVar6 + 0x234);
      __memzero(param_6,0x80);
      uStack_58 = *(undefined4 *)(param_5 + 8);
      iStack_5c = *(int *)(param_5 + 4) + 1;
      uStack_38 = 0x80;
      piStack_34 = param_6;
      auStack_70[0] = 1;
      uStack_60 = 1;
      uStack_3c = 1;
      uStack_68 = param_3;
      uStack_64 = param_4;
      iVar2 = fuse_simple_request(iVar6,auStack_70);
      if (iVar2 == 0) {
        iVar7 = *param_6;
        iVar8 = param_6[1];
        if (iVar7 != 0 || iVar8 != 0) {
          iVar3 = fuse_invalid_attr(param_6 + 10);
          if (iVar3 == 0) {
            iVar3 = param_6[2];
            uVar9 = entry_attr_timeout(param_6);
            iVar7 = fuse_iget(param_1,iVar3,iVar7,iVar8,iVar3,param_6 + 10,uVar9,uVar4,uVar5);
            *param_7 = iVar7;
            if (iVar7 == 0) {
              fuse_queue_forget(iVar6,iVar1,*param_6,param_6[1],1,0);
              return -0xc;
            }
          }
          else {
            iVar2 = -5;
          }
        }
      }
      kfree(iVar1);
    }
  }
  else {
    iVar2 = -0x24;
  }
  return iVar2;
}
