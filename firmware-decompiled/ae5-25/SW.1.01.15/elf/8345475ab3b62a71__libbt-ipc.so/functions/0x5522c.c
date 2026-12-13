// 功能：功能未能确认；可见对 rewind、fclose 的调用。
// 名称：wav_writer_close
// 地址：0x5522c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 wav_writer_close(void)

{
  if (DAT_00159b08 != (FILE *)0x0) {
    rewind(DAT_00159b08);
    FUN_00054210(DAT_00159b08,DAT_00159b0c,DAT_00159b10,DAT_00159b14);
    fclose(DAT_00159b08);
  }
  return 0;
}
