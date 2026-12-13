// 功能：功能未能确认；通过 param_1 + 0x280 处的函数指针间接调用。
// 名称：nand_setup_read_retry_micron
// 地址：0xc05ad78c
// 组件：Linux
// 反编译器：Ghidra 12.2

void nand_setup_read_retry_micron(int param_1,undefined1 param_2)

{
  undefined1 uStack_c;
  undefined2 uStack_b;
  undefined1 uStack_9;

  uStack_9 = 0;
  uStack_b = 0;
  uStack_c = param_2;
  (**(code **)(param_1 + 0x280))(param_1,param_1,0x89,&uStack_c);
  return;
}
