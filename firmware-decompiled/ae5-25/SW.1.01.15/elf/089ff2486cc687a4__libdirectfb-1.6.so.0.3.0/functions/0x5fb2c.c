// 功能：实现 dfb_wm_dispatch_WindowRemove：解析输入并执行相应处理流程；调用 dfb_wm_dispatch，读写参数对象字段。
// 名称：dfb_wm_dispatch_WindowRemove
// 地址：0x5fb2c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_wm_dispatch_WindowRemove(undefined4 param_1,int param_2)

{
  undefined4 local_c;

  local_c = *(undefined4 *)(param_2 + 0xac);
  dfb_wm_dispatch(param_1,2,&local_c);
  return;
}
