// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b800c，操作全局量 LAB_001b6f82，根据条件分支处理，包含循环遍历。
// 名称：FUN_001b6f48
// 地址：0x1b6f48
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_001b6f48(int param_1)

{
  char local_9;

  local_9 = '\0';
  do {
    while( true ) {
      if (*(int *)(param_1 + 0x70) == *(int *)(param_1 + 0x6c)) goto LAB_001b6f82;
      local_9 = FUN_001b800c(param_1);
      if (local_9 != '\\') break;
      FUN_001b800c(param_1);
    }
  } while (local_9 != '\"');
LAB_001b6f82:
  return local_9 == '\"';
}
