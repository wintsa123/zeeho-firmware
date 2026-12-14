// 功能：事件循环任务回调：状态参数为 0 时先执行空闲连接清理，再调度管理器工作循环。
// 名称：FUN_00427b8c
// 地址：0x427b8c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00427b8c(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 == 0) {
    FUN_00427a20(param_2);
    FUN_004265e8(param_2);
  }
  return;
}
