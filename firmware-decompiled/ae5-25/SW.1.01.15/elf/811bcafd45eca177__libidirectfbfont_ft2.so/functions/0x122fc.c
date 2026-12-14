// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pthread_mutex_lock、FT_Init_FreeType、pthread_mutex_unlock、direct_messages_error，使用字符串 "DirectFB/FontFT2: Initialization of the FreeT…"，并访问全局量 DAT_000240cc，根据条件分支处理。
// 名称：FUN_000122fc
// 地址：0x122fc
// 组件：libidirectfbfont_ft2.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000122fc(void)

{
  int iVar1;

  pthread_mutex_lock((pthread_mutex_t *)&DAT_000240cc);
  if ((DAT_000240e4 != 0) || (iVar1 = FT_Init_FreeType(&DAT_000240e4), iVar1 == 0)) {
    DAT_000240e8 = DAT_000240e8 + 1;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000240cc);
    return 0;
  }
  if (-1 < *direct_config << 0x1c) {
    direct_messages_error("DirectFB/FontFT2: Initialization of the FreeType2 library failed!\n");
  }
  DAT_000240e4 = 0;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000240cc);
  return 0x192fa3a9;
}
