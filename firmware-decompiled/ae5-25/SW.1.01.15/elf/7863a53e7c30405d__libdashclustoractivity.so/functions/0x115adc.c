// 功能：QHash：查找 Node。
// 名称：findNode
// 地址：0x115adc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QHash<QByteArray, QWidget* (*)(QWidget*)>::findNode(QByteArray const&, unsigned int*) const */

QHash<QByteArray,QWidget*(*)(QWidget*)> * __thiscall
QHash<QByteArray,QWidget*(*)(QWidget*)>::findNode
          (QHash<QByteArray,QWidget*(*)(QWidget*)> *this,QByteArray *param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  int extraout_r1;
  int iVar3;
  QHash<QByteArray,QWidget*(*)(QWidget*)> *pQVar4;
  QHash<QByteArray,QWidget*(*)(QWidget*)> *pQVar5;

  if ((*(int *)(*(int *)this + 0x18) == 0) && (param_2 == (uint *)0x0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = qHash(param_1,*(uint *)(*(int *)this + 0x1c));
    if (param_2 != (uint *)0x0) {
      *param_2 = uVar1;
    }
  }
  pQVar5 = *(QHash<QByteArray,QWidget*(*)(QWidget*)> **)this;
  if (*(int *)(pQVar5 + 0x18) != 0) {
    __aeabi_uidivmod(uVar1);
    this = (QHash<QByteArray,QWidget*(*)(QWidget*)> *)(*(int *)(pQVar5 + 4) + extraout_r1 * 4);
    while (pQVar4 = *(QHash<QByteArray,QWidget*(*)(QWidget*)> **)this, pQVar5 != pQVar4) {
      if (uVar1 == *(uint *)(pQVar4 + 4)) {
        iVar2 = *(int *)param_1;
        iVar3 = *(int *)(pQVar4 + 8);
        if ((*(size_t *)(iVar2 + 4) == *(size_t *)(iVar3 + 4)) &&
           (iVar2 = memcmp((void *)(iVar2 + *(int *)(iVar2 + 0xc)),
                           (void *)(*(int *)(iVar3 + 0xc) + iVar3),*(size_t *)(iVar2 + 4)),
           iVar2 == 0)) {
          return this;
        }
      }
      this = pQVar4;
    }
  }
  return this;
}
