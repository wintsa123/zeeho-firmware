// 功能：功能未能确认；可见将 0x346e9 写入 DAT_00053700 的操作。
// 名称：core_diag_set_cb
// 地址：0x346ea
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void core_diag_set_cb(undefined4 param_1,int param_2)

{
  int *piVar1;

  if (param_2 == 0) {
    DAT_00053700 = 0x346e9;
    piVar1 = &DAT_000559c4;
  }
  else {
    piVar1 = &DAT_00053700;
    DAT_000559c4 = param_1;
  }
  *piVar1 = param_2;
  return;
}
