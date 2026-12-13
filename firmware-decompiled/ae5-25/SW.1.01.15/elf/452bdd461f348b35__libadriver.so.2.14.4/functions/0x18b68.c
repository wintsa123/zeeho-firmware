// 功能：功能未能确认；可见对 audioPrint 的调用。
// 名称：write
// 地址：0x18b68
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpAdc::write(unsigned char*, unsigned int) */

uint __thiscall SpAdc::write(SpAdc *this,uchar *param_1,uint param_2)

{
  audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAdc.cpp","write",0xc4,
             "should never be here\n");
  return param_2;
}
