// 功能：功能未能确认；函数体调用了 FUN_001ba7c0。
// 名称：FUN_001b956a
// 地址：0x1b956a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_001b956a(int param_1)

{
  char local_9;

  local_9 = '\0';
  do {
    while( true ) {
      if (*(int *)(param_1 + 0x70) == *(int *)(param_1 + 0x6c)) goto LAB_001b95a4;
      local_9 = FUN_001ba7c0(param_1);
      if (local_9 != '\\') break;
      FUN_001ba7c0(param_1);
    }
  } while (local_9 != '\"');
LAB_001b95a4:
  return local_9 == '\"';
}
