// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_00016798
// 地址：0x16798
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00016798(undefined4 *param_1,int param_2)

{
  if (param_2 == 0) {
    *param_1 = &QMapDataBase::shared_null;
  }
  else {
    FUN_00016752();
  }
  return param_1;
}
