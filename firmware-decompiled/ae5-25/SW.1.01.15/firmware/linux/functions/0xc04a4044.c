// 功能：功能未能确认；可见对 kvfree、kfree 的调用。
// 名称：__free_fdtable
// 地址：0xc04a4044
// 组件：Linux
// 反编译器：Ghidra 12.2

void __free_fdtable(int param_1)

{
  kvfree(*(undefined4 *)(param_1 + 4));
  kvfree(*(undefined4 *)(param_1 + 0xc));
  kfree(param_1);
  return;
}
