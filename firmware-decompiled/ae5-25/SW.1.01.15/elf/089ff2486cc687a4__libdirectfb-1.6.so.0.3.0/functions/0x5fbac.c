// 功能：实现 dfb_wm_dispatch_WindowRestack：解析输入并执行相应处理流程；调用 dfb_wm_dispatch，读写参数对象字段。
// 名称：dfb_wm_dispatch_WindowRestack
// 地址：0x5fbac
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_wm_dispatch_WindowRestack(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 local_18;
  undefined4 uStack_14;

  local_18 = *(undefined4 *)(param_2 + 0xac);
  uStack_14 = param_3;
  dfb_wm_dispatch(param_1,5,&local_18,8);
  return;
}
