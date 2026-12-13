// 功能：功能未能确认；可见函数指针操作。
// 名称：dfb_surface_notify_display
// 地址：0x57288
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_surface_notify_display(undefined4 param_1,int param_2)

{
  (*(code *)&LAB_00030b24)(param_1,*(undefined4 *)(param_2 + 400));
  return;
}
