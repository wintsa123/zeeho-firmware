// 功能：实现 mobilesync_actions_free：清理、释放相关资源或注销对象；调用 plist_free，根据条件分支处理。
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
