// 功能：功能未能确认；可见对 __aeabi_ldivmod 的调用。
// 名称：duration
// 地址：0x13f18
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::FFmpegMetaData::duration() */

void playback::FFmpegMetaData::duration(void)

{
  int in_r0;
  int iVar1;

  iVar1 = *(int *)(in_r0 + 8);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x42c) != -0x80000000 || *(int *)(iVar1 + 0x428) != 0) {
      __aeabi_ldivmod(*(int *)(iVar1 + 0x428),*(int *)(iVar1 + 0x42c),1000,0);
      return;
    }
  }
  return;
}
