// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014be4、FUN_0002e974、FUN_000352ec。
// 名称：FUN_00014c48
// 地址：0x14c48
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00014c48(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00014be4(param_2);
  iVar1 = *(int *)(iVar1 + 0x30);
  uVar2 = FUN_0002e974(param_1);
  FUN_000352ec(iVar1 + 4,iVar1 + 8,0,uVar2);
  return;
}
