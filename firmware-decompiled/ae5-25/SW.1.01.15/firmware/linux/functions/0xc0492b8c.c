// 功能：writev 系统调用：__fdget_pos 取 file 并锁 pos，vfs_writev 执行写，成功后更新文件位置与统计，释放锁与引用
// 名称：do_writev
// 地址：0xc0492b8c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint do_writev(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 auStack_30 [2];
  undefined4 uStack_28;
  undefined4 uStack_24;

  uVar1 = __fdget_pos();
  uVar4 = uVar1 & 0xfffffffc;
  if (uVar4 == 0) {
    uVar1 = (uint)auStack_30 & 0xffffe000;
    uVar3 = 0xfffffff7;
  }
  else {
    if (*(int *)(uVar4 + 0x20) << 10 < 0) {
      uStack_28 = 0;
      uStack_24 = 0;
    }
    else {
      uStack_28 = *(undefined4 *)(uVar4 + 0x30);
      uStack_24 = *(undefined4 *)(uVar4 + 0x34);
    }
    auStack_30[0] = param_4;
    uVar3 = vfs_writev(uVar4,param_2,param_3,&uStack_28);
    if ((-1 < (int)uVar3) && (-1 < *(int *)(uVar4 + 0x20) << 10)) {
      *(undefined4 *)(uVar4 + 0x30) = uStack_28;
      *(undefined4 *)(uVar4 + 0x34) = uStack_24;
    }
    if ((int)(uVar1 << 0x1e) < 0) {
      __f_unlock_pos(uVar4);
    }
    if ((int)(uVar1 << 0x1f) < 0) {
      fput(uVar4);
    }
    uVar1 = (uint)auStack_30 & 0xffffe000;
    if (0 < (int)uVar3) {
      iVar2 = *(int *)(uVar1 + 0xc);
      uVar4 = *(uint *)(iVar2 + 0x3c0);
      *(uint *)(iVar2 + 0x3c0) = uVar4 + uVar3;
      *(uint *)(iVar2 + 0x3c4) =
           *(int *)(iVar2 + 0x3c4) + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar4,uVar3);
    }
  }
  iVar2 = *(int *)(uVar1 + 0xc);
  uVar1 = *(uint *)(iVar2 + 0x3d0);
  *(uint *)(iVar2 + 0x3d0) = uVar1 + 1;
  *(uint *)(iVar2 + 0x3d4) = *(int *)(iVar2 + 0x3d4) + (uint)(0xfffffffe < uVar1);
  return uVar3;
}
