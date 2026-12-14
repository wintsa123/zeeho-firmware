// 功能：销毁规范化请求 signable 的私有数据：释放保存的规范化请求字符串并释放结构本身。
// 名称：FUN_0041ed84
// 地址：0x41ed84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0041ed84(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) && ((undefined4 *)param_1[1] != (undefined4 *)0x0)) {
    aws_string_destroy(*(undefined4 *)param_1[1]);
    aws_mem_release(*param_1,param_1);
  }
  return;
}
