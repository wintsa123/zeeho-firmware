// 功能：功能未能确认；可见对 ft_mem_free 的调用。
// 名称：FUN_0001b0f4
// 地址：0x1b0f4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0001b0f4(undefined4 param_1,int param_2,int param_3)

{
  code *pcVar1;

  if (*(code **)(param_2 + 8) != (code *)0x0) {
    (**(code **)(param_2 + 8))(param_2);
  }
  pcVar1 = *(code **)(*(int *)(param_3 + 0xc) + 0x3c);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(param_2);
  }
  ft_mem_free(param_1,*(undefined4 *)(param_2 + 0x28));
  *(undefined4 *)(param_2 + 0x28) = 0;
  ft_mem_free(param_1,param_2);
  return;
}
