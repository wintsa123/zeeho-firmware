// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_415db254
// 地址：0x415db254
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415db254(undefined4 *param_1,int param_2)

{
  if (param_2 == 0) {
    *param_1 = QArrayData::shared_null;
  }
  else {
    FUN_41509f1e();
  }
  return param_1;
}
