// 功能：功能未能确认；可见对 fclose、bd_addr_to_str 的调用。
// 名称：phonebook_db_delete
// 地址：0x52dd0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void phonebook_db_delete(undefined4 param_1)

{
  undefined4 uVar1;

  if (-1 < (int)((uint)*(byte *)(theAPP._0_4_ + 0xbd) << 0x1a)) {
    return;
  }
  if (DAT_0015981c != (FILE *)0x0) {
    fclose(DAT_0015981c);
    DAT_0015981c = (FILE *)0x0;
  }
  FUN_00052b70(param_1);
  uVar1 = bd_addr_to_str(param_1);
  bw_debug(0,"phonebook_db_delete %s",uVar1);
  unlink(&DAT_00159820);
  return;
}
