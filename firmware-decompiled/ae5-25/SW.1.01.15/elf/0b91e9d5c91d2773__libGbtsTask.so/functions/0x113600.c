// 功能：实现 dumpADIFMuxConfig：输出日志或调试信息；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 " ============================================…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：dumpADIFMuxConfig
// 地址：0x113600
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dumpADIFMuxConfig(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"\n==============================================\n");
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"MUX CONFIG\n");
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"  AudioMuxVersion        : %d\n",*DAT_0047b224);
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"  AudioMuxVersionA       : %d\n",DAT_0047b224[1]);
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"  otherDataPresent       : %d\n",DAT_0047b224[2]);
  }
  if (DAT_0047b224[2] != '\0') {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"  otherDataLenBits       : %d\n",
                          *(undefined2 *)(DAT_0047b224 + 4));
    }
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"  otherData              : %s\n",
                          *(undefined4 *)(DAT_0047b224 + 8));
    }
  }
  if ((((*DAT_0047b224 != '\0') && (DAT_0047b224[1] != '\0')) &&
      (iVar2 = ap_is_log_enable(), iVar2 != 0)) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"  taraBufferFullness     : %d\n",
                        *(undefined4 *)(DAT_0047b224 + 0xc));
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"  allStreamsSameTimeFrame: %d\n",DAT_0047b224[0x10]);
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"  numSubFrames           : %d\n",
                        *(undefined4 *)(DAT_0047b224 + 0x14));
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"  numProgram             : %d\n",DAT_0047b224[0x18]);
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"  numLayer               : %d\n",DAT_0047b224[0x19]);
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"  useSameConfig          : %d\n",DAT_0047b224[0x1b]);
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    __android_log_print(4,&DAT_002fd634,"  CRC Check Present      : %d\n",DAT_0047b224[0x726]);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
