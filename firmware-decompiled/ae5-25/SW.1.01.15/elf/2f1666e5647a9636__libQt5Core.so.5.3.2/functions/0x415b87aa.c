// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 qt_safe_select，根据条件分支处理。
// 名称：FUN_415b87aa
// 地址：0x415b87aa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415b87aa(int param_1,fd_set *param_2,fd_set *param_3,int param_4)

{
  timespec *ptVar1;
  timespec local_18;

  if (param_4 < 0) {
    ptVar1 = (timespec *)0x0;
    local_18.tv_sec = (__time_t)param_3;
    local_18.tv_nsec = param_4;
  }
  else {
    local_18.tv_sec = param_4 / 1000;
    local_18.tv_nsec = (param_4 % 1000) * 1000000;
    ptVar1 = &local_18;
  }
  qt_safe_select(param_1,param_2,param_3,(fd_set *)0x0,ptVar1);
  return;
}
