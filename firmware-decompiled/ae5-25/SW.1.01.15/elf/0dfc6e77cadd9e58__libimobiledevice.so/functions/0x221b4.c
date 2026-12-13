// 功能：功能未能确认；可见对 plist_free 的调用。
// 名称：mobilesync_actions_free
// 地址：0x221b4
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void mobilesync_actions_free(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  plist_free();
  return;
}
