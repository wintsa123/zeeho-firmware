// 功能：功能未能确认；可见对 d_func 的调用。
// 名称：methodType
// 地址：0x415a6396
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaMethodBuilder::methodType() const */

uint QMetaMethodBuilder::methodType(void)

{
  int iVar1;
  uint uVar2;

  iVar1 = d_func();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = (*(uint *)(iVar1 + 0x10) & 0xf) >> 2;
  }
  return uVar2;
}
