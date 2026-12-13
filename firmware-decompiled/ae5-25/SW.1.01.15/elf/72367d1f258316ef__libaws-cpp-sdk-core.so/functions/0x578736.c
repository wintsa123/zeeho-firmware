// 功能：功能未能确认；可见对 fclose、aws_mem_release 的调用。
// 名称：FUN_00578736
// 地址：0x578736
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00578736(int param_1)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 8);
  if (*(char *)(puVar1 + 1) != '\0') {
    fclose((FILE *)*puVar1);
  }
  aws_mem_release(*(undefined4 *)(param_1 + 4),puVar1);
  return;
}
