// 功能：功能未能确认；函数体调用了 FUN_00012f78。
// 名称：FUN_00015f54
// 地址：0x15f54
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00015f54(undefined4 *param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    *param_1 = &QArrayData::shared_null;
  }
  else {
    *param_1 = *param_2;
    FUN_00012f78();
  }
  return param_1;
}
