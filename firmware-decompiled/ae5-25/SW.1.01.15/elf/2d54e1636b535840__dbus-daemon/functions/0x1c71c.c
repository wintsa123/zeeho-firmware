// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f04c、FUN_0003059c、FUN_0002f10c、FUN_000305a8，根据条件分支处理，返回处理结果。
// 名称：FUN_0001c71c
// 地址：0x1c71c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_0001c71c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_0002f04c();
  if ((iVar1 == 0) && (iVar2 = FUN_0003059c(4), iVar2 != 0)) {
    iVar3 = FUN_0002f10c(param_1,param_2,iVar2);
    if (iVar3 != 0) {
      return iVar2;
    }
    FUN_000305a8(iVar2);
  }
  return iVar1;
}
