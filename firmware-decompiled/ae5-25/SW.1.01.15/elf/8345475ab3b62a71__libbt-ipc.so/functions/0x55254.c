// 功能：功能未能确认；可见向文件流写入数据的操作。
// 名称：wav_writer_write_int8
// 地址：0x55254
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 wav_writer_write_int8(int param_1,int param_2)

{
  undefined1 *puVar1;
  undefined1 local_22;
  undefined1 local_21;

  if (param_2 == 0) {
    return 1;
  }
  local_22 = 0;
  if (0 < param_1) {
    puVar1 = (undefined1 *)(param_2 + -1);
    do {
      fwrite(&local_22,1,1,DAT_00159b08);
      puVar1 = puVar1 + 1;
      local_21 = *puVar1;
      fwrite(&local_21,1,1,DAT_00159b08);
    } while (puVar1 != (undefined1 *)(param_1 + -1 + param_2));
  }
  DAT_00159b0c = DAT_00159b0c + param_1;
  DAT_00159b18 = DAT_00159b18 + 1;
  return 0;
}
