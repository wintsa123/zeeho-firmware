// 功能：功能未能确认；可见对 nl_data_get 的调用。
// 名称：FUN_0004bf70
// 地址：0x4bf70
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0004bf70(int param_1)

{
  if (*(int *)(param_1 + 0xbc) == 0) {
    return;
  }
  nl_data_get();
  return;
}
