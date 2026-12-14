// 功能：批量注销旧式钩子数组：从末项向前逐个调用 _nf_unregister_hook。
// 名称：_nf_unregister_hooks
// 地址：0xc0649db0
// 组件：Linux
// 反编译器：Ghidra 12.2

void _nf_unregister_hooks(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;

  if (param_2 == 0) {
    return;
  }
  iVar1 = param_1 + (param_2 + -1) * 0x20;
  do {
    _nf_unregister_hook(iVar1);
    bVar2 = iVar1 != param_1;
    iVar1 = iVar1 + -0x20;
  } while (bVar2);
  return;
}
