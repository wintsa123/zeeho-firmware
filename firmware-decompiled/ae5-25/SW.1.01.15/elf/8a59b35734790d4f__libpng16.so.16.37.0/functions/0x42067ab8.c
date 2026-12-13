// 功能：功能未能确认；可见对 png_set_write_fn 的调用。
// 名称：FUN_42067ab8
// 地址：0x42067ab8
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42067ab8(undefined4 *param_1)

{
  png_set_write_fn(**(undefined4 **)*param_1,param_1,&LAB_4206654c_1,&DAT_42066549);
  FUN_4206779c(param_1);
  return;
}
