// 功能：功能未能确认；可见函数指针操作。
// 名称：directfb_tslib_ctor
// 地址：0x110cc
// 组件：libdirectfb_tslib.so
// 反编译器：Ghidra 12.2

void directfb_tslib_ctor(void)

{
  (*(code *)&LAB_00010f70)(&dfb_input_modules,7,&DAT_00012b68,&PTR_LAB_00012728_1_00023e94);
  return;
}
