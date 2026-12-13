// 功能：功能未能确认；可见对 down_write、up_write 的调用。
// 名称：bd_set_size
// 地址：0xc04b32f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void bd_set_size(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  down_write(*(int *)(param_1 + 8) + 100);
  iVar1 = *(int *)(param_1 + 8);
  *(undefined4 *)(iVar1 + 0x30) = param_3;
  *(undefined4 *)(iVar1 + 0x34) = param_4;
  up_write(*(int *)(param_1 + 8) + 100);
  return;
}
