// 功能：DiscPlayer：检查 Fuse。
// 名称：checkFuse
// 地址：0x37ca8
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::checkFuse() */

undefined4 spdiscplayer::DiscPlayer::checkFuse(void)

{
  FILE *__stream;
  uint uVar1;

  __stream = fopen64("/dev/fuse_fifo","r");
  if (__stream != (FILE *)0x0) {
    uVar1 = fgetc(__stream);
    fclose(__stream);
    if (uVar1 != 0xffffffff) {
      if ((uVar1 & 0xff) == 0x53) {
        return 0;
      }
      if ((uVar1 & 0xff) == 0x46) {
        return 1;
      }
    }
  }
  return 2;
}
