// 功能：实现 directfb_tslib_dtor：处理相关业务逻辑；操作全局量 LAB_00011010、DAT_00012b68。
// 名称：directfb_tslib_dtor
// 地址：0x110b0
// 组件：libdirectfb_tslib.so
// 反编译器：Ghidra 12.2

void processEntry directfb_tslib_dtor(void)

{
  (*(code *)&LAB_00011010)(&dfb_input_modules,&DAT_00012b68);
  return;
}
