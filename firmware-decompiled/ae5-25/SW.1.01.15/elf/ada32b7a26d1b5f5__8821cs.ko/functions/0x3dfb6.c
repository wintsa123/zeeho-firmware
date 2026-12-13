// 功能：清除 cam_entry。
// 名称：clear_cam_entry
// 地址：0x3dfb6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void clear_cam_entry(undefined4 param_1,undefined4 param_2)

{
  _clear_cam_entry();
  clear_cam_cache(param_1,param_2);
  return;
}
