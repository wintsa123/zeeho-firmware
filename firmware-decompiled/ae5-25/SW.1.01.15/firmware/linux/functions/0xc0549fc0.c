// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：lock_fb_info
// 地址：0xc0549fc0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 lock_fb_info(int param_1)

{
  mutex_lock(param_1 + 0xc);
  if (*(int *)(param_1 + 0x220) == 0) {
    mutex_unlock(param_1 + 0xc);
    return 0;
  }
  return 1;
}
