// 功能：功能未能确认。
// 名称：default_setting_set_pagescanInterval
// 地址：0x2c0dcc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002c0df4) */

void default_setting_set_pagescanInterval(int param_1)

{
  if (param_1 != -1) {
    DAT_0047850c = (undefined2)param_1;
  }
  return;
}
