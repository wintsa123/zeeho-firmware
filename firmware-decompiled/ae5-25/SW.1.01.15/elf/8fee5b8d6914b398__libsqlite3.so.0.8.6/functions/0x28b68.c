// 功能：功能未能确认；可见对 sqlite3_initialize 的调用。
// 名称：sqlite3_mutex_alloc
// 地址：0x28b68
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 sqlite3_mutex_alloc(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 < 2) {
    iVar1 = sqlite3_initialize();
  }
  else {
    iVar1 = FUN_0001b804();
  }
  if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00028b82. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*DAT_00099348)(param_1);
    return uVar2;
  }
  return 0;
}
