// 功能：功能未能确认；可见对 init_memory_ptrace、try_get_word 的调用。
// 名称：try_get_word_ptrace
// 地址：0x11cf8
// 组件：libcorkscrew.so
// 反编译器：Ghidra 12.2

void try_get_word_ptrace(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_18 = param_1;
  uStack_14 = param_2;
  init_memory_ptrace(&uStack_18,param_1);
  try_get_word(&uStack_18,param_2,param_3);
  return;
}
