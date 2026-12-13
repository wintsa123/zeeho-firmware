// 功能：功能未能确认；可见对 ndisc_parse_options_part_0 的调用。
// 名称：ndisc_parse_options
// 地址：0xc06aac10
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ndisc_parse_options(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = (uint)(param_4 == 0) | param_3 >> 0x1f;
  if (param_2 == 0) {
    uVar2 = 1;
  }
  if (uVar2 == 0) {
    uVar1 = ndisc_parse_options_part_0();
    return uVar1;
  }
  return 0;
}
