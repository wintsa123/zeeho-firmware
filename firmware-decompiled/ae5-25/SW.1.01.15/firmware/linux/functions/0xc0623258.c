// 功能：功能未能确认。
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
