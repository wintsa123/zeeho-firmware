// 功能：实现 dumpAdtsHeader：输出日志或调试信息；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 " ============================================…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：dumpAdtsHeader
// 地址：0x112c3c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dumpAdtsHeader(void)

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
    __android_log_print(4,&DAT_002fd634,"FIXED HEADER\n");
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"  ID                     : %d\n",*DAT_0047b228);
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"  Layer                  : %d\n",DAT_0047b228[1]);
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"  ProtectionAbsent       : %d\n",DAT_0047b228[2]);
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"  Profile                : %d\n",DAT_0047b228[3]);
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"  SamplingFrequencyIndex : %d\n",DAT_0047b228[4]);
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"  PrivateBit             : %d\n",DAT_0047b228[5]);
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"  ChannelConfiguration   : %d\n",DAT_0047b228[6]);
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"  Original               : %d\n",DAT_0047b228[7]);
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"  Home                   : %d\n",DAT_0047b228[8]);
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"VARIABLE HEADER\n");
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"  CopyrightIDBit         : %d\n",DAT_0047b228[9]);
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"  CopyrightIDStart       : %d\n",DAT_0047b228[10]);
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"  FrameLength            : %d\n",
                        *(undefined2 *)(DAT_0047b228 + 0xc));
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"  AdtsBufferFullness     : %d\n",
                        *(undefined2 *)(DAT_0047b228 + 0xe));
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"  NumRawBlocksInFrame    : %d\n",DAT_0047b228[0x10]);
  }
  if (((DAT_0047b228[2] == '\0') && (iVar2 = ap_is_log_enable(), iVar2 != 0)) &&
     (iVar2 = get_log_level(), 1 < iVar2)) {
    if (iVar1 == __stack_chk_guard) {
      __android_log_print(4,&DAT_002fd634,"CRC                      : %d\n",
                          *(undefined2 *)(DAT_0047b228 + 0x12));
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
