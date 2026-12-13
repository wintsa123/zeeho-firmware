// 功能：功能未能确认；可见对 QMetaObject::methodOffset、QMetaObject::methodCount 的调用。
// 名称：FUN_415aa0bc
// 地址：0x415aa0bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415aa0bc(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  QMetaObject *pQVar3;
  QMetaObject *this;
  int iVar4;

  if (-1 < param_2) {
    this = (QMetaObject *)*param_1;
    while (this != (QMetaObject *)0x0) {
      iVar1 = QMetaObject::methodOffset(this);
      pQVar3 = *(QMetaObject **)this;
      if (iVar1 <= param_2) {
        iVar1 = 0;
        iVar4 = 0;
        for (; pQVar3 != (QMetaObject *)0x0; pQVar3 = *(QMetaObject **)pQVar3) {
          iVar1 = iVar1 + *(int *)(*(int *)(pQVar3 + 8) + 0x10);
          iVar4 = iVar4 + *(int *)(*(int *)(pQVar3 + 8) + 0x34);
        }
        iVar2 = QMetaObject::methodCount(this);
        iVar1 = param_2 - iVar1;
        if (param_2 < iVar2) {
          iVar1 = FUN_4159dfa4(this);
        }
        *param_1 = this;
        return iVar1 + iVar4;
      }
      this = pQVar3;
    }
  }
  return param_2;
}
