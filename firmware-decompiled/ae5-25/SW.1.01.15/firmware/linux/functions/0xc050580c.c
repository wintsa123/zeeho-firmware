// 功能：读取 u32 属性值：属性类型字段必须为 3 且长度足够，把属性中的 32 位值写入 *param_2；为空返回 -ENOENT，格式错返回 -EINVAL。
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
