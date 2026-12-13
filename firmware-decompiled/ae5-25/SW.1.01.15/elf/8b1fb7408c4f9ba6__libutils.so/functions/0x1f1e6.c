// 功能：功能未能确认；可见对 VectorImpl::push、sp 的调用。
// 名称：pushResponse
// 地址：0x1f1e6
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Looper::pushResponse(int, android::Looper::Request const&) */

void __thiscall android::Looper::pushResponse(Looper *this,int param_1,Request *param_2)

{
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = 0;
  local_20 = *(undefined4 *)param_2;
  local_1c = *(undefined4 *)(param_2 + 4);
  local_24 = param_1;
  FUN_0001e994((sp<android::LooperCallback> *)&local_18,*(undefined4 *)(param_2 + 8));
  local_14 = *(undefined4 *)(param_2 + 0xc);
  VectorImpl::push((VectorImpl *)(this + 0x5c),&local_24);
  sp<android::LooperCallback>::~sp((sp<android::LooperCallback> *)&local_18);
  return;
}
