// 功能：功能未能确认；可见对 xt_unregister_match 的调用。
// 名称：xt_unregister_matches
// 地址：0xc064d314
// 组件：Linux
// 反编译器：Ghidra 12.2

void xt_unregister_matches(int param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0) {
    return;
  }
  iVar1 = param_2 * 0x48 + param_1;
  do {
    iVar1 = iVar1 + -0x48;
    xt_unregister_match(iVar1);
  } while (iVar1 != param_1);
  return;
}
