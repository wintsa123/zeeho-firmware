// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002fb48、FUN_0002fae8，根据条件分支处理，返回处理结果。
// 名称：FUN_0002fbbc
// 地址：0x2fbbc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002fbbc(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0002fb48();
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = *(undefined4 *)(iVar1 + 8);
  FUN_0002fae8(param_1);
  return uVar2;
}
