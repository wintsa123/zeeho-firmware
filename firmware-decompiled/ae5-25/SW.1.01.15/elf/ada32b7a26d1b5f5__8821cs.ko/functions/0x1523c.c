// 功能：功能未能确认；检查条件 param_1 == 0x14。
// 名称：security_type_str
// 地址：0x1523c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

char * security_type_str(uint param_1)

{
  if ((param_1 - 0x20 & 0xff) < 4) {
    return (&PTR_s_BIP_CMAC_128_00117c54)[param_1 & 0xffffffdf];
  }
  if (param_1 == 0x14) {
    return "CCMP_256";
  }
  if (param_1 == 0x17) {
    return "GCMP_256";
  }
  if (param_1 < 8) {
    return (&PTR_DAT_00117c64)[param_1];
  }
  return (char *)0x0;
}
