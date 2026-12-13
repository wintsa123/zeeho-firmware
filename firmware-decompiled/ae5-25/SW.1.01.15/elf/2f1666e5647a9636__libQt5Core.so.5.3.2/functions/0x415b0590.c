// 功能：QTranslator：判断是否为 Empty。
// 名称：isEmpty
// 地址：0x415b0590
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTranslator::isEmpty() const */

bool __thiscall QTranslator::isEmpty(QTranslator *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if ((*(int *)(iVar1 + 0x44) != 0) || (*(int *)(iVar1 + 0x48) != 0)) {
    return false;
  }
  if ((*(int *)(iVar1 + 0x54) == 0) &&
     ((*(int *)(iVar1 + 0x58) == 0 && (*(int *)(iVar1 + 0x5c) == 0)))) {
    return *(int *)(*(int *)(iVar1 + 0x50) + 0xc) == *(int *)(*(int *)(iVar1 + 0x50) + 8);
  }
  return false;
}
