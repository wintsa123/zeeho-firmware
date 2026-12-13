// 功能：功能未能确认；函数体调用了 FUN_00022ea8、FUN_00030ddc。
// 名称：FUN_00036c74
// 地址：0x36c74
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_00036c74(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  FUN_00022ea8();
  FUN_00030ddc(param_1 + 1,param_2 + 1);
  FUN_00030ffe(param_1 + 2,param_2 + 2);
  return param_1;
}
