// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历。
// 名称：FUN_001b5ff0
// 地址：0x1b5ff0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001b5ff0(char *param_1,char *param_2)

{
  char *local_c;

  for (local_c = param_1; local_c < param_2; local_c = local_c + 1) {
    if (*local_c == ',') {
      *local_c = '.';
    }
  }
  return;
}
