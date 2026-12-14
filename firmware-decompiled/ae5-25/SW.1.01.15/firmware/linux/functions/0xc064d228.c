// 功能：批量注销 xt targets 数组：从最后一个元素（每项 0x48 字节）向前逐个调用 xt_unregister_target。
// 名称：xt_unregister_targets
// 地址：0xc064d228
// 组件：Linux
// 反编译器：Ghidra 12.2

void xt_unregister_targets(int param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0) {
    return;
  }
  iVar1 = param_2 * 0x48 + param_1;
  do {
    iVar1 = iVar1 + -0x48;
    xt_unregister_target(iVar1);
  } while (iVar1 != param_1);
  return;
}
