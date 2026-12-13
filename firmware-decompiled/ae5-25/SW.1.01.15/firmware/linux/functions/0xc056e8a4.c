// 功能：功能未能确认；可见对 cancel_delayed_work 的调用。
// 名称：gckOS_StopTimer
// 地址：0xc056e8a4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_StopTimer(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    return 0xffffffff;
  }
  cancel_delayed_work(param_2);
  return 0;
}
