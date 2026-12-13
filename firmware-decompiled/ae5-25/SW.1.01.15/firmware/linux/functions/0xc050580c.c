// 功能：功能未能确认。
// 名称：crypto_attr_u32
// 地址：0xc050580c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_attr_u32(ushort *param_1,undefined4 *param_2)

{
  if (param_1 == (ushort *)0x0) {
    return 0xfffffffe;
  }
  if ((*param_1 - 4 < 4) || (param_1[1] != 3)) {
    return 0xffffffea;
  }
  *param_2 = *(undefined4 *)(param_1 + 2);
  return 0;
}
