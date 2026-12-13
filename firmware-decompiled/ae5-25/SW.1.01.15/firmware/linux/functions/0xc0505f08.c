// 功能：功能未能确认；可见返回表达式 param_1 + 2。
// 名称：crypto_attr_alg_name
// 地址：0xc0505f08
// 组件：Linux
// 反编译器：Ghidra 12.2

ushort * crypto_attr_alg_name(ushort *param_1)

{
  if (param_1 == (ushort *)0x0) {
    return (ushort *)0xfffffffe;
  }
  if ((*param_1 - 4 < 0x40) || (param_1[1] != 1)) {
    return (ushort *)&DAT_ffffffea;
  }
  *(undefined1 *)((int)param_1 + 0x43) = 0;
  return param_1 + 2;
}
