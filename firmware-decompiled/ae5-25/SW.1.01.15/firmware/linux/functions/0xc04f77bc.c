// 功能：功能未能确认；可见对 nval_used 的调用。
// 名称：nval_hasvalues
// 地址：0xc04f77bc
// 组件：Linux
// 反编译器：Ghidra 12.2

bool nval_hasvalues(void)

{
  int iVar1;

  iVar1 = nval_used();
  return 0 < iVar1;
}
