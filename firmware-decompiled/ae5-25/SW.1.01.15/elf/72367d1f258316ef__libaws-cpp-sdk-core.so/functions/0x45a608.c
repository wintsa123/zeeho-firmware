// 功能：事件循环 future 回调任务完成：调用回调后释放任务包装
// 名称：FUN_0045a608
// 地址：0x45a608
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0045a608(undefined4 param_1,undefined4 *param_2)

{
  (*(code *)param_2[0xd])(param_2[0xe]);
  aws_mem_release(*param_2,param_2);
  return;
}
