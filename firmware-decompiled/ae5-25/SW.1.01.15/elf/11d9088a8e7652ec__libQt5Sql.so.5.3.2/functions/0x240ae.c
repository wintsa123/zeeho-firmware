// 功能：功能未能确认；函数体调用了 FUN_0001f492、FUN_00023466。
// 名称：FUN_000240ae
// 地址：0x240ae
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_000240ae(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_0001f492(*param_1);
  if (iVar1 == 0) {
    FUN_00023466(*param_1);
  }
  return param_1;
}
