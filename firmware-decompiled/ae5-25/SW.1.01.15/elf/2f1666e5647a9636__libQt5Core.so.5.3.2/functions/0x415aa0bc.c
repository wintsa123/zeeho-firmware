// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::methodOffset、QMetaObject::methodCount、FUN_4159dfa4，根据条件分支处理，包含循环遍历，读写参数对象字段。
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
