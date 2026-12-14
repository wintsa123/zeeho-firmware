// 功能：销毁分区信息对象：释放区域正则与字符串并归还内存；入参 param_1，主要调用 aws_string_destroy、aws_endpoints_regex_destroy、aws_mem_release，返回无返回值。
// 名称：aws_partition_info_destroy
// 地址：0x553dc4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_partition_info_destroy(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    if (*(char *)(param_1 + 3) != '\x01') {
      aws_string_destroy(param_1[4]);
    }
    aws_endpoints_regex_destroy(param_1[5]);
    aws_mem_release(*param_1,param_1);
  }
  return;
}
