// 功能：功能未能确认；可见对 FT_Done_FreeType 的调用。
// 名称：FUN_000110cc
// 地址：0x110cc
// 组件：libidirectfbfont_ft2.so
// 反编译器：Ghidra 12.2

void FUN_000110cc(void)

{
  pthread_mutex_lock((pthread_mutex_t *)&DAT_000240cc);
  if ((DAT_000240e4 != 0) && (DAT_000240e8 = DAT_000240e8 + -1, DAT_000240e8 == 0)) {
    FT_Done_FreeType();
    DAT_000240e4 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000240cc);
  return;
}
