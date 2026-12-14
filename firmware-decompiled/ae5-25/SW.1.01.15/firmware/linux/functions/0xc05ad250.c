// 功能：通过芯片 write_byte16 回调向 NAND 写入 16 位命令或地址字，供 16 位总线宽度芯片使用。
// 名称：nand_write_byte16
// 地址：0xc05ad250
// 组件：Linux
// 反编译器：Ghidra 12.2

void nand_write_byte16(int param_1,undefined2 param_2)

{
  undefined2 auStack_a [3];

  auStack_a[0] = param_2;
  (**(code **)(param_1 + 0x24c))(param_1,auStack_a,2);
  return;
}
