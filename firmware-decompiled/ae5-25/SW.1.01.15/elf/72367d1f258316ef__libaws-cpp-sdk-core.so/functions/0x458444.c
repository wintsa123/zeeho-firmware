// 功能：事件循环组线程退出时执行销毁并登记线程退出清理回调
// 名称：FUN_00458444
// 地址：0x458444
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00458444(undefined4 param_1)

{
  FUN_004583ec(param_1);
  aws_thread_current_at_exit(0x4583b5,param_1);
  return;
}
