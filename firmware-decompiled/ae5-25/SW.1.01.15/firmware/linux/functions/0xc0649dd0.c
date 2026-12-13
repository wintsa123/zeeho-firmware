// 功能：功能未能确认；可见对 _nf_register_hook、_nf_unregister_hook 的调用。
// 名称：_nf_register_hooks
// 地址：0xc0649dd0
// 组件：Linux
// 反编译器：Ghidra 12.2

int _nf_register_hooks(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;

  iVar2 = 0;
  iVar3 = param_1;
  if (param_2 != 0) {
    do {
      iVar1 = _nf_register_hook(iVar3);
      if (iVar1 != 0) {
        if (iVar2 == 0) {
          return iVar1;
        }
        iVar3 = param_1 + (iVar2 + -1) * 0x20;
        do {
          _nf_unregister_hook(iVar3);
          bVar4 = iVar3 != param_1;
          iVar3 = iVar3 + -0x20;
        } while (bVar4);
        return iVar1;
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x20;
    } while (param_2 != iVar2);
  }
  return 0;
}
