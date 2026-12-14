// 功能：实现 duration：处理相关业务逻辑；调用 playback::FFmpegMetaData::duration、__aeabi_ldivmod，根据条件分支处理，返回处理结果。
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
