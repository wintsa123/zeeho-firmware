// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pthread_mutex_lock、FT_Done_FreeType、pthread_mutex_unlock，操作全局量 DAT_000240cc、DAT_000240e4，根据条件分支处理。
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
