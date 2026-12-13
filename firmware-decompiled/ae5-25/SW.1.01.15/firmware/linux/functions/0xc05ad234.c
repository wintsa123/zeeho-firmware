// 功能：功能未能确认；通过 param_1 + 0x24c 处的函数指针间接调用。
// 名称：nand_write_byte
// 地址：0xc05ad234
// 组件：Linux
// 反编译器：Ghidra 12.2

void nand_write_byte(int param_1,undefined1 param_2)

{
  undefined1 auStack_9 [5];

  auStack_9[0] = param_2;
  (**(code **)(param_1 + 0x24c))(param_1,auStack_9,1);
  return;
}
