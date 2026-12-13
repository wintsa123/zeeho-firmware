// 功能：功能未能确认；可见对 phonebook_db_delete、fopen 的调用。
// 名称：phonebook_db_save_entries
// 地址：0x52e34
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 phonebook_db_save_entries(undefined4 param_1,undefined2 param_2)

{
  undefined2 local_12 [3];

  if ((int)((uint)*(byte *)(theAPP._0_4_ + 0xbd) << 0x1a) < 0) {
    local_12[0] = param_2;
    phonebook_db_delete();
    FUN_00052b70(param_1);
    DAT_0015981c = fopen(&DAT_00159820,"wb+");
    DAT_00159880 = 0;
    if (DAT_0015981c != (FILE *)0x0) {
      fseek(DAT_0015981c,0,0);
      fwrite(local_12,2,1,DAT_0015981c);
      return 0;
    }
  }
  return 0xffffffff;
}
