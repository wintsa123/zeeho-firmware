// 功能：从 flow_keys 取源地址的 32 位表示：IPv4 等类型直接取第一个 32 位字，IPv6 类型把四个字异或混合，未知地址类型返回 0。
// 名称：flow_get_u32_src
// 地址：0xc0623258
// 组件：Linux
// 反编译器：Ghidra 12.2

uint flow_get_u32_src(int param_1)

{
  short sVar1;

  sVar1 = *(short *)(param_1 + 2);
  if (sVar1 == 3) {
    return *(uint *)(param_1 + 0x1c) ^ *(uint *)(param_1 + 0x20) ^ *(uint *)(param_1 + 0x24) ^
           *(uint *)(param_1 + 0x28);
  }
  if ((sVar1 == 6) || (sVar1 == 2)) {
    return *(uint *)(param_1 + 0x1c);
  }
  return 0;
}
