// 功能：功能未能确认；可见对 fusion_call_execute2 的调用。
// 名称：ImageProviderDispatch_Destroy
// 地址：0x6c648
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void ImageProviderDispatch_Destroy(int param_1)

{
  undefined4 local_1c;
  int iStack_18;
  undefined4 local_14;

  (**(code **)(*(int *)(param_1 + 0x24) + 0x10))();
  (**(code **)(*(int *)(param_1 + 0x20) + 0x10))();
  local_14 = 0;
  local_1c = 0x6c505;
  iStack_18 = param_1;
  fusion_call_execute2(core_dfb + 0x34,0x80000001,0,&local_1c,0xc,0);
  return;
}
