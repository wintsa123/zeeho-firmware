// 功能：功能未能确认；可见对 AUDIF_CmdProcess、AUDIF_Clean_Audio_Buf 的调用。
// 名称：unInit
// 地址：0x19168
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpAdcWithAec::unInit() */

undefined4 __thiscall SpAdcWithAec::unInit(SpAdcWithAec *this)

{
  AUDIF_CmdProcess(0x43,(void *)0x0,(void *)0x0);
  AUDIF_CmdProcess(0x25,(void *)0x1,(void *)0x0);
  AUDIF_CmdProcess(0x24,(void *)0x1,(void *)0x1);
  AUDIF_Clean_Audio_Buf(6);
  AUDIF_Clean_Audio_Buf(3);
  if ((*(uchar **)(this + 4) != (uchar *)0x0) && (*(int *)(this + 8) != 0)) {
    AUDIF_Free_Bsbuf_Virt(*(uchar **)(this + 4),*(int *)(this + 8));
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
  }
  if ((*(uchar **)(this + 0xc) == (uchar *)0x0) || (*(int *)(this + 0x10) == 0)) {
    return 0;
  }
  AUDIF_Free_Bsbuf_Virt(*(uchar **)(this + 0xc),*(int *)(this + 0x10));
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  return 0;
}
