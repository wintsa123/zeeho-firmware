// 功能：功能未能确认。
// 名称：cacheKey
// 地址：0x41b0009c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIcon::cacheKey() const */

undefined8 __thiscall QIcon::cacheKey(QIcon *this)

{
  int iVar1;

  iVar1 = *(int *)this;
  if (iVar1 == 0) {
    return 0;
  }
  return CONCAT44(*(uint *)(iVar1 + 8) | *(int *)(iVar1 + 0xc) >> 0x1f,*(int *)(iVar1 + 0xc));
}
