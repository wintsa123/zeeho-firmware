// 功能：功能未能确认。
// 名称：FUN_00504b44
// 地址：0x504b44
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00504b44(int *param_1)

{
  int local_c;

  for (local_c = param_1[1];
      (local_c != 0 &&
      (*(char *)(local_c + -1 + *param_1) = *(char *)(local_c + -1 + *param_1) + '\x01',
      *(char *)(local_c + -1 + *param_1) == '\0')); local_c = local_c + -1) {
  }
  return 0;
}
