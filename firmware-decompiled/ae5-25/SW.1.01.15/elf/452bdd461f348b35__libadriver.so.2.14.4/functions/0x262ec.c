// 功能：功能未能确认；可见对 AUDIF_Free_Bsbuf_Virt 的调用。
// 名称：unInit
// 地址：0x262ec
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpRiscSound::unInit() */

undefined4 __thiscall SpRiscSound::unInit(SpRiscSound *this)

{
  if ((*(uchar **)(this + 0x1c) == (uchar *)0x0) || (*(int *)(this + 0x20) == 0)) {
    return 0;
  }
  AUDIF_Free_Bsbuf_Virt(*(uchar **)(this + 0x1c),*(int *)(this + 0x20));
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  return 0;
}
