// 功能：实现 unInit：清理、释放相关资源或注销对象；调用 SpSnd::unInit、audioPrint、AUDIF_Clean_Audio_Buf、AUDIF_Free_Bsbuf_Virt，使用字符串 "<1>[%s %s %s %d] INF:"，根据条件分支处理，读写参数对象字段。
// 名称：unInit
// 地址：0x26c84
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpSnd::unInit() */

undefined4 __thiscall SpSnd::unInit(SpSnd *this)

{
  int iVar1;

  if (*(int *)(this + 4) == 1) {
    audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/SpSnd.cpp","unInit",0x6e,
               "auxiliary don\'t need to unInit dsp.\n");
    return 0;
  }
  iVar1 = AUDIF_Clean_Audio_Buf(10);
  if (iVar1 != 0) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpSnd.cpp","unInit",0x74,
               "AUDIF_Clean_Audio_Buf failed\n");
  }
  AUDIF_Free_Bsbuf_Virt(*(uchar **)(this + 8),*(int *)(this + 0xc));
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  return 0;
}
