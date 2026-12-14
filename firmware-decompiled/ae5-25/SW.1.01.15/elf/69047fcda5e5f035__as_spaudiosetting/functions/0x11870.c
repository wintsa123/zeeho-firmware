// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 fputc、fwrite、step、capability、mode，使用字符串 "NAME "。
// 名称：FUN_00011870
// 地址：0x11870
// 组件：as_spaudiosetting
// 反编译器：Ghidra 12.2

void FUN_00011870(void)

{
  fputc(10,stdout);
  fwrite("NAME\n",1,5,stdout);
  fwrite("    as_spaudiosetting src\n",1,0x1a,stdout);
  fputc(10,stdout);
  fwrite("SYNOPSIS\n",1,9,stdout);
  fwrite("    as_spaudiosetting src [OPTION]...\n",1,0x26,stdout);
  fputc(10,stdout);
  fwrite("DESCRIPTION\n",1,0xc,stdout);
  fwrite("    Optional source setting command list for audio service.\n",1,0x3c,stdout);
  fputc(10,stdout);
  fwrite("    as_spaudiosetting src output     tag\n",1,0x29,stdout);
  fwrite("    as_spaudiosetting src output     tag source\n",1,0x30,stdout);
  fwrite("    as_spaudiosetting src dumpoutput tag\n",1,0x29,stdout);
  fwrite("    as_spaudiosetting src outputinfo tag\n",1,0x29,stdout);
  fwrite("    as_spaudiosetting src input      tag destination\n",1,0x35,stdout);
  fwrite("    as_spaudiosetting src dumpinput  tag\n",1,0x29,stdout);
  fwrite("    as_spaudiosetting src adcmux mux[0~2]\n",1,0x2a,stdout);
  fwrite("    as_spaudiosetting src adcmux mux[0~2] pin[0~5]\n",1,0x33,stdout);
  fwrite("    as_spaudiosetting src extadc mux enable\n",1,0x2c,stdout);
  fwrite("    as_spaudiosetting src extdac d0l d0r  d1l d1r  d2l d2r  d3l d3r\n",1,0x44,stdout);
  fwrite("    as_spaudiosetting src intdac a0l a0r  a1l a1r  a2l a2r \n",1,0x3c,stdout);
  fwrite("    as_spaudiosetting src intdac swlr on|off \n",1,0x2e,stdout);
  fwrite("    as_spaudiosetting src spkrtest channels type\n",1,0x31,stdout);
  fwrite("    as_spaudiosetting src spkrsine channels rate\n",1,0x31,stdout);
  fwrite("    as_spaudiosetting src hwpcm slave lsb sign format period syncwidth samplerate\n",1,
         0x52,stdout);
  fwrite("    as_spaudiosetting src hwpcm 0|1\n",1,0x24,stdout);
  fwrite("    as_spaudiosetting src hfdelay step(0~150)\n",1,0x2e,stdout);
  fwrite("    as_spaudiosetting src srcap capability(0~5)\n",1,0x30,stdout);
  fwrite("    as_spaudiosetting src i2sfc format Mode LRCycle Parity DataWidth Justify DelayConfig\n"
         ,1,0x59,stdout);
  fwrite("    as_spaudiosetting src adcprc mode(0|1)\n",1,0x2b,stdout);
  fwrite("    as_spaudiosetting src adcpin mode(0|1)\n",1,0x2b,stdout);
  fwrite("    as_spaudiosetting src streamType [tag] [name]\n",1,0x32,stdout);
  fwrite("    as_spaudiosetting src activeTracks [tag]\n",1,0x2d,stdout);
  fwrite("    as_spaudiosetting src speakeroutput\n",1,0x28,stdout);
  fwrite("    as_spaudiosetting src speakeroutput channelidx\n",1,0x33,stdout);
  fwrite("    as_spaudiosetting src extdac d0l d0r  d1l d1r  d2l d2r  d3l d3r\n",1,0x44,stdout);
  fwrite("    as_spaudiosetting src intdac a0l a0r  a1l a1r  a2l a2r \n",1,0x3c,stdout);
  fwrite("    as_spaudiosetting src energyHw [type] [duration] [interval] [base] [range]\n",1,0x4f,
         stdout);
  fwrite("      Get energy value in hardware signal.\n",1,0x2b,stdout);
  fwrite("      @param type             The port type of hardware signal.\n",1,0x40,stdout);
  fwrite("             0 - ADC0\n",1,0x16,stdout);
  fwrite("             1 - ADC1\n",1,0x16,stdout);
  fwrite("      @param duration         How long for getting energy value, unit is ms.(eg:10000)\n",
         1,0x57,stdout);
  fwrite("      @param interval         Interval of getting energy value, unit is ms.(eg:50)\n",1,
         0x53,stdout);
  fwrite("      @param base             The Base level of energy value.(eg:300)\n",1,0x46,stdout);
  fwrite("      @param range            The range of energy value, times of 32 better.(eg:320)\n",1,
         0x55,stdout);
  fputc(10,stdout);
  fwrite("  EXIT STATUS\n",1,0xe,stdout);
  fwrite("    0  - No error.\n",1,0x13,stdout);
  fwrite("    -1 - Errors happen.\n",1,0x18,stdout);
  fputc(10,stdout);
  return;
}
