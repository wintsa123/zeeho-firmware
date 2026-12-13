// 功能：功能未能确认；函数体调用了 FUN_00023bac。
// 名称：FUN_0003d078
// 地址：0x3d078
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0003d078(undefined4 *param_1)

{
  FUN_00023bac(param_1 + 0xc);
  (*DAT_00075874)(*param_1);
  *param_1 = 0;
  return;
}
