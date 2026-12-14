// 功能：销毁通道内部的链表/任务数组并释放通道对象内存
// 名称：FUN_00452bb0
// 地址：0x452bb0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00452bb0(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_00451d8e(param_1 + 0x30);
    aws_mem_release(*param_1,param_1);
  }
  return;
}
