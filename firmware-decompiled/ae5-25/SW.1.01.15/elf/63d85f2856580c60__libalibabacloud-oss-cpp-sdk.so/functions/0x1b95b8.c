// 功能：功能未能确认；函数体调用了 FUN_001ba7c0。
// 名称：FUN_001b95b8
// 地址：0x1b95b8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_001b95b8(int param_1)

{
  char local_9;

  local_9 = '\0';
  do {
    while( true ) {
      if (*(int *)(param_1 + 0x70) == *(int *)(param_1 + 0x6c)) goto LAB_001b95f2;
      local_9 = FUN_001ba7c0(param_1);
      if (local_9 != '\\') break;
      FUN_001ba7c0(param_1);
    }
  } while (local_9 != '\'');
LAB_001b95f2:
  return local_9 == '\'';
}
