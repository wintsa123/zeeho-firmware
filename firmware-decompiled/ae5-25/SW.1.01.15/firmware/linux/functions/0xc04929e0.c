// 功能：readv 系统调用：__fdget_pos 取 file 并锁 pos，vfs_readv 执行读，成功更新文件位置与统计，最后释放 pos 锁和 file 引用
// 名称：do_readv
// 地址：0xc04929e0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint do_readv(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
    uVar3 = vfs_readv(uVar4,param_2,param_3,&uStack_28);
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
      uVar4 = *(uint *)(iVar2 + 0x3b8);
      *(uint *)(iVar2 + 0x3b8) = uVar4 + uVar3;
      *(uint *)(iVar2 + 0x3bc) =
           *(int *)(iVar2 + 0x3bc) + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar4,uVar3);
    }
  }
  iVar2 = *(int *)(uVar1 + 0xc);
  uVar1 = *(uint *)(iVar2 + 0x3c8);
  *(uint *)(iVar2 + 0x3c8) = uVar1 + 1;
  *(uint *)(iVar2 + 0x3cc) = *(int *)(iVar2 + 0x3cc) + (uint)(0xfffffffe < uVar1);
  return uVar3;
}
