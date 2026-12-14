// 功能：实现 dfb_surface_notify_display：处理相关业务逻辑；操作全局量 LAB_00030b24，读写参数对象字段。
// 名称：dfb_surface_notify_display
// 地址：0x57288
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_surface_notify_display(undefined4 param_1,int param_2)

{
  (*(code *)&LAB_00030b24)(param_1,*(undefined4 *)(param_2 + 400));
  return;
}
