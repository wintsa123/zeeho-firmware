// 功能：功能未能确认；可见对 audioPrint、exit 的调用。
// 名称：read
// 地址：0x26798
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpSnd::read(unsigned char*, unsigned int) */

void SpSnd::read(uchar *param_1,uint param_2)

{
  audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpSnd.cpp","read",0xb6,
             "should never be here\n");
  audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpSnd.cpp","read",0xb7,"false\n");
                    /* WARNING: Subroutine does not return */
  exit(-1);
}
