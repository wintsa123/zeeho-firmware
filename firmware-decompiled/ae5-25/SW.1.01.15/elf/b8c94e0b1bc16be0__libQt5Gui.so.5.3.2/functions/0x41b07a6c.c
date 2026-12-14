// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_get_IHDR、png_get_channels、png_get_valid、png_get_PLTE、png_set_packing，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b07a6c
// 地址：0x41b07a6c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b07a6c(int param_1)

{
  int iVar1;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  int local_28;
  int local_24;
  undefined1 auStack_20 [4];
  int local_1c;

  png_get_IHDR(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),auStack_30,auStack_2c
               ,&local_28,&local_24,0,0,0);
  if (local_24 == 0) {
    if ((local_28 == 1) &&
       (iVar1 = png_get_channels(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c)),
       iVar1 == 1)) {
      return 1;
    }
    if ((local_28 != 0x10) ||
       (iVar1 = png_get_valid(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c)),
       iVar1 == 0)) {
      return 3;
    }
  }
  else {
    if (((local_24 == 3) &&
        (iVar1 = png_get_PLTE(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                              auStack_20,&local_1c), iVar1 != 0)) && (local_1c < 0x101)) {
      if (local_28 != 1) {
        png_set_packing(*(undefined4 *)(param_1 + 0x18));
      }
      png_read_update_info(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
      png_get_IHDR(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),auStack_30,
                   auStack_2c,&local_28,&local_24,0,0,0);
      if (local_28 == 1) {
        return 1;
      }
      return 3;
    }
    if (local_28 == 0x10) {
      png_set_strip_16(*(undefined4 *)(param_1 + 0x18));
    }
    if ((-1 < local_24 << 0x1d) &&
       (iVar1 = png_get_valid(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),0x10),
       iVar1 == 0)) {
      return 4;
    }
  }
  return 5;
}
