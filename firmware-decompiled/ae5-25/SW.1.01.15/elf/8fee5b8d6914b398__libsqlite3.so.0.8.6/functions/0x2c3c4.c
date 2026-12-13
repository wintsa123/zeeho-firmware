// 功能：功能未能确认；可见对 sqlite3_sourceid、sqlite3_result_text 的调用。
// 名称：FUN_0002c3c4
// 地址：0x2c3c4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0002c3c4(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = sqlite3_sourceid();
  sqlite3_result_text(param_1,uVar1,0xffffffff,0);
  return;
}
