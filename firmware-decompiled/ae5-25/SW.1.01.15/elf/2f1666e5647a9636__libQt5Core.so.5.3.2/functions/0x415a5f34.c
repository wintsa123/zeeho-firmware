// 功能：QMetaPropertyBuilder：检查是否具有 StdCppSet。
// 名称：hasStdCppSet
// 地址：0x415a5f34
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaPropertyBuilder::hasStdCppSet() const */

uint QMetaPropertyBuilder::hasStdCppSet(void)

{
  int iVar1;
  uint uVar2;

  iVar1 = d_func();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = (*(uint *)(iVar1 + 8) & 0x1ff) >> 8;
  }
  return uVar2;
}
