// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003059c、FUN_0002cd80、FUN_0002cdbc、FUN_00035560、FUN_0002cf00，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001c378
// 地址：0x1c378
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_0001c378(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_0003059c(0x18);
  if (iVar1 == 0) {
    return 0;
  }
  *(undefined4 *)(iVar1 + 0xc) = param_3;
  *(undefined4 *)(iVar1 + 0x10) = param_4;
  *(undefined4 *)(iVar1 + 8) = param_1;
  *(undefined4 *)(iVar1 + 0x14) = param_2;
  iVar2 = FUN_0002cd80(100,0x1c425,iVar1,0);
  *(int *)(iVar1 + 4) = iVar2;
  if (iVar2 != 0) {
    FUN_0002cdbc(iVar2,0);
    iVar2 = FUN_00035560(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 4));
    if (iVar2 != 0) {
      return iVar1;
    }
    if (*(int *)(iVar1 + 4) != 0) {
      FUN_0002cf00();
    }
  }
  FUN_000305a8(iVar1);
  return 0;
}
