// 功能：功能未能确认；可见对 mutex_lock_interruptible、_dump_regd_exc_list 的调用。
// 名称：dump_regd_exc_list
// 地址：0x46ba0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void dump_regd_exc_list(undefined4 param_1,int param_2)

{
  mutex_lock_interruptible(param_2 + 0x424);
  _dump_regd_exc_list(param_1,param_2);
  mutex_unlock(param_2 + 0x424);
  return;
}
