// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_0002c190
// 地址：0x2c190
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002c190(undefined4 *param_1,int param_2)

{
  if (param_2 == 0) {
    *param_1 = &QHashData::shared_null;
  }
  else {
    FUN_0002c16e();
  }
  return param_1;
}
