// 功能：关闭电话本数据库：按需把条目计数写回文件尾并 fsync/fflush 后关闭。
// 名称：phonebook_db_close
// 地址：0x52ea8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void phonebook_db_close(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int __fd;

  if (-1 < (int)((uint)*(byte *)(theAPP._0_4_ + 0xbd) << 0x1a)) {
    return;
  }
  if (DAT_0015981c != (FILE *)0x0) {
    bw_debug(0,"phonebook_db_close items %d complete %u",DAT_00159880,param_1,param_4);
    if (param_1 != 0) {
      fseek(DAT_0015981c,2,0);
      fwrite(&DAT_00159880,2,1,DAT_0015981c);
      fflush(DAT_0015981c);
      __fd = fileno(DAT_0015981c);
      fsync(__fd);
    }
    fclose(DAT_0015981c);
    DAT_0015981c = (FILE *)0x0;
  }
  DAT_00159880 = 0;
  return;
}
