// 功能：pwritev 系统调用：__fdget 取 file 校验 FMODE_PWRITE，带显式 offset 调用 vfs_writev，更新统计后 fput
// 名称：do_pwritev
// 地址：0xc0492c48
// 组件：Linux
// 反编译器：Ghidra 12.2

uint do_pwritev(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined1 param_5,int param_6,undefined4 param_7)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 uStack00000000;
  undefined4 auStack_20 [3];

  if (param_6 < 0) {
    uVar4 = 0xffffffea;
  }
  else {
    uVar1 = __fdget();
    uVar3 = uVar1 & 0xfffffffc;
    if (uVar3 == 0) {
      uVar4 = 0xfffffff7;
    }
    else if (*(int *)(uVar3 + 0x20) << 0x1b < 0) {
      auStack_20[0] = param_7;
      uVar4 = vfs_writev(uVar3,param_2,param_3,&param_5);
      if ((int)(uVar1 << 0x1f) < 0) {
        fput(uVar3);
      }
      if (0 < (int)uVar4) {
        iVar2 = *(int *)(((uint)auStack_20 & 0xffffe000) + 0xc);
        uVar1 = *(uint *)(iVar2 + 0x3c0);
        *(uint *)(iVar2 + 0x3c0) = uVar1 + uVar4;
        *(uint *)(iVar2 + 0x3c4) =
             *(int *)(iVar2 + 0x3c4) + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar1,uVar4);
      }
    }
    else if ((int)(uVar1 << 0x1f) < 0) {
      uVar4 = 0xffffffe3;
      fput(uVar3);
    }
    else {
      uVar4 = 0xffffffe3;
    }
    iVar2 = *(int *)(((uint)auStack_20 & 0xffffe000) + 0xc);
    uVar1 = *(uint *)(iVar2 + 0x3d0);
    *(uint *)(iVar2 + 0x3d0) = uVar1 + 1;
    *(uint *)(iVar2 + 0x3d4) = *(int *)(iVar2 + 0x3d4) + (uint)(0xfffffffe < uVar1);
  }
  return uVar4;
}
