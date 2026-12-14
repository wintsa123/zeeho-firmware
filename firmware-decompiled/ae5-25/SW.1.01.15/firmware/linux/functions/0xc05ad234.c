// 功能：通过芯片 write_byte 回调向 NAND 写入单个命令或地址字节，供 8 位总线宽度命令发送使用。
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
