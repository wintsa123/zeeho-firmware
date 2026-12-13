// 功能：返回表达式 (&DAT_c0818c20)[param_1 & 0xf] 的值。
// 名称：vm_get_page_prot
// 地址：0xc047dbe8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 vm_get_page_prot(uint param_1)

{
  return (&DAT_c0818c20)[param_1 & 0xf];
}
