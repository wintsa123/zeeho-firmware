// 功能：功能未能确认；可见对 search_extable、search_module_extables 的调用。
// 名称：search_exception_tables
// 地址：0xc042e924
// 组件：Linux
// 反编译器：Ghidra 12.2

void search_exception_tables(undefined4 param_1)

{
  int iVar1;

  iVar1 = search_extable(&DAT_c07bb000,&DAT_c07bb7e0,param_1);
  if (iVar1 == 0) {
    search_module_extables(param_1);
    return;
  }
  return;
}
