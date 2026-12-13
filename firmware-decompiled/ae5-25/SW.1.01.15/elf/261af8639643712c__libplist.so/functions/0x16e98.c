// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x2c 处的操作。
// 名称：node_iterator_bind
// 地址：0x16e98
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void node_iterator_bind(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = param_2[1];
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  *(undefined4 *)(param_1 + 0x28) = param_2[2];
  uVar1 = *param_2;
  *(undefined4 *)(param_1 + 0x38) = uVar1;
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  return;
}
