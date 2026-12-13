// 功能：功能未能确认；可见对 QSqlRecord::indexOf 的调用。
// 名称：FUN_000263f0
// 地址：0x263f0
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_000263f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack_14;
  undefined4 uStack_10;

  uStack_14 = param_2;
  uStack_10 = param_3;
  FUN_000263a2(&uStack_14,param_1,param_2,param_4,param_1);
  uVar1 = QSqlRecord::indexOf((QString *)(param_1 + 0x7c));
  FUN_0001f4a6(&uStack_14);
  return uVar1;
}
