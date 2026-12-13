// 功能：功能未能确认；可见对 sprint_backtrace、sprint_symbol_no_offset 的调用。
// 名称：symbol_string
// 地址：0xc05345fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void symbol_string(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,char *param_6)

{
  char cVar1;
  undefined1 auStack_ff [227];

  cVar1 = *param_6;
  if (cVar1 == 'B') {
    sprint_backtrace(auStack_ff,param_3);
  }
  else if (cVar1 == 'f' || cVar1 == 's') {
    sprint_symbol_no_offset();
  }
  else {
    sprint_symbol(auStack_ff);
  }
  string(param_1,param_2,auStack_ff,param_4,param_5);
  return;
}
