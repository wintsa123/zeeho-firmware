// 功能：QTransform：判断是否为 Affine。
// 名称：isAffine
// 地址：0x41b8ed8c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTransform::isAffine() const */

bool QTransform::isAffine(void)

{
  int iVar1;

  iVar1 = FUN_41b8ed76();
  return iVar1 < 0x10;
}
