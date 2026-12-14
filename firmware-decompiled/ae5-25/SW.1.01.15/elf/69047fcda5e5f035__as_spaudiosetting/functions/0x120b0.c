// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fputc、fwrite，使用字符串 "NAME "。
// 名称：FUN_000120b0
// 地址：0x120b0
// 组件：as_spaudiosetting
// 反编译器：Ghidra 12.2

void FUN_000120b0(void)

{
  fputc(10,stdout);
  fwrite("NAME\n",1,5,stdout);
  fwrite("    as_spaudiosetting\n",1,0x16,stdout);
  fputc(10,stdout);
  fwrite("SYNOPSIS\n",1,9,stdout);
  fwrite("    as_spaudiosetting [OPTION]...\n",1,0x22,stdout);
  fputc(10,stdout);
  fwrite("DESCRIPTION\n",1,0xc,stdout);
  fwrite("    Optional setting command type for audio service.\n",1,0x35,stdout);
  fputc(10,stdout);
  fwrite("    -a, --app, app, application\n",1,0x20,stdout);
  fwrite("      Command to application of audio service.\n",1,0x2f,stdout);
  fwrite("    -s, --src, src, source\n",1,0x1b,stdout);
  fwrite("      Command about the source of audio service.\n",1,0x31,stdout);
  fwrite("    -m, --mix, mix, mixer\n",1,0x1a,stdout);
  fwrite("      Command to mixer of audio service.\n",1,0x29,stdout);
  fwrite("    -v, --vol, vol, volume\n",1,0x1b,stdout);
  fwrite("      Command about volume of audio service.\n",1,0x2d,stdout);
  fwrite("    -y, --sys, sys, system\n",1,0x1b,stdout);
  fwrite("      Command about system.\n",1,0x1c,stdout);
  fwrite("    -d, --dbg, dbg, debug\n",1,0x1a,stdout);
  fwrite("      Command about debug.\n",1,0x1b,stdout);
  fwrite("    -h, --help, help\n",1,0x15,stdout);
  fwrite("      Help specification.\n",1,0x1a,stdout);
  fputc(10,stdout);
  fwrite("  EXIT STATUS\n",1,0xe,stdout);
  fwrite("    0  - No error.\n",1,0x13,stdout);
  fwrite("    -1 - Errors happen.\n",1,0x18,stdout);
  fputc(10,stdout);
  return;
}
