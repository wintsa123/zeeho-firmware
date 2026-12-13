// 功能：功能未能确认；可见对 png_warning 的调用。
// 名称：png_get_eXIf
// 地址：0x42058810
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4 png_get_eXIf(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  png_warning(param_1,"png_get_eXIf does not work; use png_get_eXIf_1",param_3,param_4,param_4);
  return 0;
}
