// 功能：功能未能确认；可见对 d_func 的调用。
// 名称：access
// 地址：0x415a64cc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaMethodBuilder::access() const */

uint QMetaMethodBuilder::access(void)

{
  int iVar1;
  uint uVar2;

  iVar1 = d_func();
  if (iVar1 == 0) {
    uVar2 = 2;
  }
  else {
    uVar2 = *(uint *)(iVar1 + 0x10) & 3;
  }
  return uVar2;
}
