// 功能：功能未能确认；可见对 audioPrint、exit 的调用。
// 名称：AUDIF_Free_Bsbuf_Virt
// 地址：0x29c60
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* AUDIF_Free_Bsbuf_Virt(unsigned char*, int) */

void AUDIF_Free_Bsbuf_Virt(uchar *param_1,int param_2)

{
  if (param_1 == (uchar *)0x0) {
    audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/auddrv_linux.cpp","AUDIF_Free_Bsbuf_Virt",
               0x631,"NULL != virt\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  plf_mem_free_virt(param_1,param_2);
  return;
}
