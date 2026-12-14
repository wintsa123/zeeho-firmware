// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fputc、fwrite、is、fprintf、operator_delete，使用字符串 "NAME "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00015e14
// 地址：0x15e14
// 组件：as_spaudiosetting
// 反编译器：Ghidra 12.2

void FUN_00015e14(int *param_1)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  size_t sVar4;
  void *pvVar5;
  int iVar6;
  void *local_2c;
  void *local_28;
  undefined4 local_24;

  local_2c = (void *)0x0;
  local_28 = (void *)0x0;
  local_24 = 0;
  iVar1 = (**(code **)(*param_1 + 0x9c))(param_1,&local_2c);
  fputc(10,stdout);
  fwrite("NAME\n",1,5,stdout);
  fwrite("    as_spaudiosetting vol\n",1,0x1a,stdout);
  fputc(10,stdout);
  fwrite("SYNOPSIS\n",1,9,stdout);
  fwrite("    as_spaudiosetting vol [OPTION]...\n",1,0x26,stdout);
  fputc(10,stdout);
  fwrite("DESCRIPTION\n",1,0xc,stdout);
  fwrite("    Optional volume setting command list for audio service.\n",1,0x3c,stdout);
  fputc(10,stdout);
  fwrite("    as_spaudiosetting vol master   volume[0, 148]\n",1,0x32,stdout);
  fwrite("    as_spaudiosetting vol master\n",1,0x21,stdout);
  fwrite("    as_spaudiosetting vol masterdb volume[-103.5, 24]\n",1,0x36,stdout);
  fwrite("    as_spaudiosetting vol masterdb\n",1,0x23,stdout);
  fwrite("    as_spaudiosetting vol track   tag name volume[0,148]\n",1,0x39,stdout);
  fwrite("    as_spaudiosetting vol trackdb tag name volume[-103.5,24]\n",1,0x3d,stdout);
  fwrite("    as_spaudiosetting vol sourcelevel tag name\n",1,0x2f,stdout);
  fwrite("    as_spaudiosetting vol sourcelevel tag name volume[-103.5,24]\n",1,0x41,stdout);
  fwrite("    as_spaudiosetting vol channelgain   channel volume[0,148]\n",1,0x3e,stdout);
  fwrite("    as_spaudiosetting vol channelgain   channel \n",1,0x31,stdout);
  fwrite("    as_spaudiosetting vol channelgaindb channel volume[-103.5,24]\n",1,0x42,stdout);
  fwrite("    as_spaudiosetting vol channelgaindb channel\n",1,0x30,stdout);
  fwrite("    as_spaudiosetting vol alter\n",1,0x20,stdout);
  fwrite("    as_spaudiosetting vol alter   volume[0,148]\n",1,0x30,stdout);
  fwrite("    as_spaudiosetting vol alterdb\n",1,0x22,stdout);
  fwrite("    as_spaudiosetting vol alterdb volume[-103.5, 24]\n",1,0x35,stdout);
  fwrite("    as_spaudiosetting vol seconddb\n",1,0x23,stdout);
  fwrite("    as_spaudiosetting vol seconddb volume[-103.5,24]\n",1,0x35,stdout);
  fwrite("    as_spaudiosetting vol dunk   gain[0, 100]\n",1,0x2e,stdout);
  fwrite("    as_spaudiosetting vol dunkdb gain[-103.5, 0]\n",1,0x31,stdout);
  fwrite("    as_spaudiosetting vol undunk\n",1,0x21,stdout);
  fwrite("    as_spaudiosetting vol duck volume[0, 100]\n",1,0x2e,stdout);
  fwrite("    as_spaudiosetting vol unduck\n",1,0x21,stdout);
  fwrite("    as_spaudiosetting vol uplink gain[-12.0, 12.0]\n",1,0x33,stdout);
  fwrite("    as_spaudiosetting vol getuplink\n",1,0x24,stdout);
  fwrite("    as_spaudiosetting vol mute   tag isRamp\n",1,0x2c,stdout);
  fwrite("    as_spaudiosetting vol demute tag isRamp\n",1,0x2c,stdout);
  fwrite("    as_spaudiosetting vol mutepaths [mute] [id]\n",1,0x30,stdout);
  fwrite("      To mute or demute tracks by the audio output path id.\n",1,0x3c,stdout);
  fwrite("      @param mute             0 means demute, otherwise it mwans mute.\n",1,0x47,stdout);
  fwrite("      @param id               The audio output path id, they could be OR operated by bit.\n"
         ,1,0x5a,stdout);
  fwrite("             0x01 - Main Audio\n",1,0x1f,stdout);
  fwrite("             0x02 - Alternative Audio\n",1,0x26,stdout);
  fwrite("             0x04 - second Audio\n",1,0x21,stdout);
  fwrite("             0x08 - Auxiliary Audio\n",1,0x24,stdout);
  fwrite("    as_spaudiosetting vol fb step_nb x y\n",1,0x29,stdout);
  fwrite("    as_spaudiosetting vol pga [id]\n",1,0x23,stdout);
  fwrite("      Get PGA volume by the audio input path id.\n",1,0x31,stdout);
  fwrite("      @param id               The audio input path id.\n",1,0x37,stdout);
  fwrite("             0 - Microphone\n",1,0x1c,stdout);
  fwrite("             1 - AuxIn\n",1,0x17,stdout);
  fwrite("    as_spaudiosetting vol pga [id] [left] [right]\n",1,0x32,stdout);
  fwrite("      Set PGA volume by the audio input path id.\n",1,0x31,stdout);
  fwrite("      @param id               The audio input path id.\n",1,0x37,stdout);
  fwrite("             0 - Microphone\n",1,0x1c,stdout);
  fwrite("             1 - AuxIn\n",1,0x17,stdout);
  fwrite("      @param left             The left volume for current audio input path id, range is [-24, 6] with step 1.\n"
         ,1,0x6e,stdout);
  fwrite("      @param right            The right volume for current audio input path id, range is [-24, 6] with step 1.\n"
         ,1,0x6f,stdout);
  fwrite("    as_spaudiosetting vol op [id]\n",1,0x22,stdout);
  fwrite("      Get OP volume by the audio input path id.\n",1,0x30,stdout);
  fwrite("      @param id               The audio input path id.\n",1,0x37,stdout);
  fwrite("             0 - Microphone\n",1,0x1c,stdout);
  fwrite("    as_spaudiosetting vol op [id] [left] [right]\n",1,0x31,stdout);
  fwrite("      Set OP volume by the audio input path id.\n",1,0x30,stdout);
  fwrite("      @param id               The audio input path id.\n",1,0x37,stdout);
  fwrite("             0 - Microphone\n",1,0x1c,stdout);
  fwrite("      @param left             The left volume for current audio input path id, range is (negative, 0, 9, 12, 21, 27.5, 30, 40).\n"
         ,1,0x80,stdout);
  fwrite("      @param right            The right volume for current audio input path id, range is (negative, 0, 9, 12, 21, 27.5, 30, 40).\n"
         ,1,0x81,stdout);
  fwrite("    as_spaudiosetting vol mic\n",1,0x1e,stdout);
  fwrite("      Get microphone volume.\n",1,0x1d,stdout);
  fwrite("    as_spaudiosetting vol mic [left] [right]\n",1,0x2d,stdout);
  fwrite("      Set microphone volume.\n",1,0x1d,stdout);
  fwrite("      @param left             The left volume for microphonen, range is [-24, 46] with step 1."
         ,1,0x5e,stdout);
  fwrite("      @param right            The right volume for microphone, range is [-24, 46] with step 1.\n"
         ,1,0x5f,stdout);
  fwrite("    as_spaudiosetting vol streamType [type]\n",1,0x2c,stdout);
  fwrite("      Get volume and gain value by stream type.\n",1,0x30,stdout);
  fwrite("      @param type             The type of current stream, range is as fallows:\n",1,0x4f,
         stdout);
  if (iVar1 == 0) {
    if (local_2c != local_28) {
      sVar4 = 0;
      iVar6 = 0;
      do {
        fprintf(stdout,"             %-16s - %zu\n",*(char **)((int)local_2c + iVar6),sVar4);
        sVar4 = sVar4 + 1;
        iVar6 = iVar6 + 0x18;
      } while (sVar4 < (uint)(((int)local_28 - (int)local_2c >> 3) * -0x55555555));
    }
  }
  else {
    fwrite("      Failed to list stream type, please check.\n",1,0x30,stdout);
  }
  fwrite("    as_spaudiosetting vol streamType [type] [volume/gain]\n",1,0x3a,stdout);
  fwrite("      Set volume/gain value by stream type.\n",1,0x2c,stdout);
  fwrite("      @param type             The type of current stream, range is as fallows:\n",1,0x4f,
         stdout);
  if (iVar1 == 0) {
    if (local_2c != local_28) {
      iVar1 = 0;
      sVar4 = 0;
      do {
        fprintf(stdout,"             %-16s - %zu\n",*(char **)((int)local_2c + iVar1),sVar4);
        sVar4 = sVar4 + 1;
        iVar1 = iVar1 + 0x18;
      } while (sVar4 < (uint)(((int)local_28 - (int)local_2c >> 3) * -0x55555555));
    }
  }
  else {
    fwrite("      Failed to list stream type, please check.\n",1,0x30,stdout);
  }
  fwrite("      @param volume           The volume of current stream type, range is [0, 148] with step 1.\n"
         ,1,0x60,stdout);
  fwrite("      @param gain             The gain of current stream type, range is [-103.5, 24]dB.\n"
         ,1,0x58,stdout);
  fwrite("      @note When setting gain, it is required to append \'dB\' as unit.\n",1,0x46,stdout);
  fwrite("            eg1: as_apaudiosetting vol streamType media 0\n",1,0x3a,stdout);
  fwrite("            eg2: as_apaudiosetting vol streamType media 0dB\n",1,0x3c,stdout);
  fputc(10,stdout);
  fwrite("  EXIT STATUS\n",1,0xe,stdout);
  fwrite("    0  - No error.\n",1,0x13,stdout);
  fwrite("    -1 - Errors happen.\n",1,0x18,stdout);
  fputc(10,stdout);
  pvVar5 = local_28;
  if (local_2c != local_28) {
    pvVar2 = (void *)((int)local_2c + 8);
    pvVar3 = local_2c;
    do {
      if (*(void **)((int)pvVar2 + -8) != pvVar2) {
        operator_delete(*(void **)((int)pvVar2 + -8));
      }
      pvVar3 = (void *)((int)pvVar3 + 0x18);
      pvVar2 = (void *)((int)pvVar2 + 0x18);
    } while (pvVar5 != pvVar3);
    pvVar5 = local_2c;
  }
  if (pvVar5 != (void *)0x0) {
    operator_delete(pvVar5);
  }
  return;
}
