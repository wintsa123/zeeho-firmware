// 功能：解析内核或模块符号的大小与偏移：内核地址用 get_symbol_pos，模块地址用 module_address_lookup，成功返回 true。
// 名称：kallsyms_lookup_size_offset
// 地址：0xc0455554
// 组件：Linux
// 反编译器：Ghidra 12.2

bool kallsyms_lookup_size_offset(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_90 [128];

  iVar1 = is_ksym_addr();
  if (iVar1 == 0) {
    iVar1 = module_address_lookup(param_1,param_2,param_3,0,auStack_90);
    return iVar1 != 0;
  }
  iVar1 = get_symbol_pos(param_1,param_2,param_3);
  return iVar1 != 0;
}
