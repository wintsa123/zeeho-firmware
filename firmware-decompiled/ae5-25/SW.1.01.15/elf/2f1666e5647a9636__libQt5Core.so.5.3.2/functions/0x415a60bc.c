// 功能：功能未能确认；可见对 d_func 的调用。
// 名称：revision
// 地址：0x415a60bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaPropertyBuilder::revision() const */

undefined4 QMetaPropertyBuilder::revision(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = d_func();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x10);
  }
  return uVar2;
}
