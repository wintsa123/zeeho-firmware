// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fputc、fwrite，使用字符串 "NAME "。
// 名称：FUN_00011bd8
// 地址：0x11bd8
// 组件：as_spaudiosetting
// 反编译器：Ghidra 12.2

void FUN_00011bd8(void)

{
  fputc(10,stdout);
  fwrite("NAME\n",1,5,stdout);
  fwrite("    as_spaudiosetting sys\n",1,0x1a,stdout);
  fputc(10,stdout);
  fwrite("SYNOPSIS\n",1,9,stdout);
  fwrite("    as_spaudiosetting sys [OPTION]...\n",1,0x26,stdout);
  fputc(10,stdout);
  fwrite("DESCRIPTION\n",1,0xc,stdout);
  fwrite("    Optional system setting command list for audio service.\n",1,0x3c,stdout);
  fputc(10,stdout);
  fwrite("    as_spaudiosetting sys time\n",1,0x1f,stdout);
  fwrite("      Get current system GMT time, uint is ms.\n",1,0x2f,stdout);
  fwrite("    as_spaudiosetting sys time [go]\n",1,0x24,stdout);
  fwrite("      Set current system GMT time, uint is ms.\n",1,0x2f,stdout);
  fwrite("      @param go               When you want to go from GMT beginning, uint is ms.\n",1,
         0x52,stdout);
  fputc(10,stdout);
  fwrite("  EXIT STATUS\n",1,0xe,stdout);
  fwrite("    0  - No error.\n",1,0x13,stdout);
  fwrite("    -1 - Errors happen.\n",1,0x18,stdout);
  fputc(10,stdout);
  return;
}
