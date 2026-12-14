// 功能：查找异常修复表：先在核心内核 extable 中搜索故障指令地址，未命中再查模块异常表，返回对应修复记录。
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
