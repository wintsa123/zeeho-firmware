// 功能：功能未能确认；可见对 ksize、kfree 的调用。
// 名称：jent_zfree
// 地址：0xc05123bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void jent_zfree(uint param_1)

{
  int iVar1;

  if (param_1 < 0x11) {
    return;
  }
  iVar1 = ksize();
  if (iVar1 == 0) {
    kfree(param_1);
    return;
  }
  __memzero(param_1,iVar1);
  kfree(param_1);
  return;
}
