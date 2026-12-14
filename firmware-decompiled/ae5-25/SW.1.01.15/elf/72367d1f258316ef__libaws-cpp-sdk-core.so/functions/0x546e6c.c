// 功能：加载锁包装：对全局锁先 lock 再 unlock，串行化 libcrypto 符号解析/初始化；入参 param_1、param_2，返回无返回值。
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
