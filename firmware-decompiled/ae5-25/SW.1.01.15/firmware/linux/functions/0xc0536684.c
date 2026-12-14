// 功能：通用交换函数：按指定元素大小逐字节交换两块数据
// 名称：generic_swap
// 地址：0xc0536684
// 组件：Linux
// 反编译器：Ghidra 12.2

void generic_swap(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;

  puVar2 = param_1;
  do {
    uVar1 = *puVar2;
    puVar3 = puVar2 + 1;
    *puVar2 = *param_2;
    *param_2 = uVar1;
    puVar2 = puVar3;
    param_2 = param_2 + 1;
  } while (0 < (int)(param_1 + (param_3 - (int)puVar3)));
  return;
}
