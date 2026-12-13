// 功能：校验就绪状态、输出指针及索引，从对应备份寄存器读取半字并写回。
// 名称：FUN_0803d080
// 地址：0x803d080
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined1 FUN_0803d080(uint param_1,undefined2 *param_2)

{
  int iVar1;

  if (((DAT_20009b1c != '\x01') || (param_2 == (undefined2 *)0x0)) || (0x16 < param_1)) {
    return 1;
  }
  if (param_1 < 10) {
    iVar1 = 0x10001b01;
  }
  else {
    iVar1 = 0x10001b06;
  }
  *param_2 = *(undefined2 *)((iVar1 + param_1) * 4);
  return 0;
}
