// 功能：功能未能确认；可见对 sqlite3_value_type、sqlite3_result_text 的调用。
// 名称：FUN_0002c3e0
// 地址：0x2c3e0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0002c3e0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  char *pcVar2;

  uVar1 = sqlite3_value_type(*param_3);
  switch(uVar1) {
  case 1:
    pcVar2 = "integer";
    break;
  case 2:
    pcVar2 = "real";
    break;
  case 3:
    pcVar2 = "text";
    break;
  case 4:
    pcVar2 = "blob";
    break;
  default:
    pcVar2 = "null";
  }
  sqlite3_result_text(param_1,pcVar2,0xffffffff,0);
  return;
}
