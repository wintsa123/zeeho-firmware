// 功能：功能未能确认；可见对 aws_mutex_unlock、aws_mutex_lock 的调用。
// 名称：FUN_00546e6c
// 地址：0x546e6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00546e6c(uint param_1,int param_2)

{
  if ((param_1 & 1) == 0) {
    aws_mutex_unlock(param_2 * 0x1c + DAT_00692970);
  }
  else {
    aws_mutex_lock(param_2 * 0x1c + DAT_00692970);
  }
  return;
}
