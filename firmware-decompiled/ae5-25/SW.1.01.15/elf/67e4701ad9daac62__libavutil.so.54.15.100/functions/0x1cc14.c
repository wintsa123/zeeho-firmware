// 功能：功能未能确认；可见对 av_crc_init 的调用。
// 名称：av_crc_get_table
// 地址：0x1cc14
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_crc_get_table(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1 * 0x1000;
  if ((*(int *)(&DAT_0005d3d4 + iVar2) == 0) &&
     (iVar1 = av_crc_init(iVar2 + 0x5c3d8,(&DAT_00042228)[param_1 * 8],(&DAT_00042229)[param_1 * 8],
                          *(undefined4 *)(&DAT_0004222c + param_1 * 8),0x1000), iVar1 < 0)) {
    return 0;
  }
  return iVar2 + 0x5c3d8;
}
