// 功能：异步缓存清理任务：执行用户清理回调并释放任务资源
// 名称：FUN_0045ce38
// 地址：0x45ce38
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0045ce38(undefined4 param_1,undefined4 *param_2)

{
  aws_mem_release(*param_2,param_1);
  aws_ref_count_release(param_2 + 1);
  return;
}
