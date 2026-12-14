// 功能：实现 resultAt：处理相关业务逻辑；调用 QtPrivate::ResultStoreBase::resultAt、QMapNodeBase::previousNode、ResultIteratorBase::ResultIteratorBase，操作全局量 LAB_414dcd26、LAB_414dcd32，根据条件分支处理，包含循环遍历。
// 名称：resultAt
// 地址：0x414dcd14
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtPrivate::ResultStoreBase::resultAt(int) const */

int QtPrivate::ResultStoreBase::resultAt(int param_1)

{
  QMapNodeBase *this;
  int in_r1;
  QMapNodeBase *pQVar1;
  int in_r2;
  QMapNodeBase *pQVar2;
  QMapNodeBase *pQVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(in_r1 + 4);
  pQVar1 = (QMapNodeBase *)(iVar5 + 8);
  iVar4 = 0;
  if (*(int *)(iVar5 + 4) == 0) goto LAB_414dcd26;
  if (*(QMapNodeBase **)(iVar5 + 0xc) == (QMapNodeBase *)0x0) {
LAB_414dcd32:
    this = (QMapNodeBase *)QMapNodeBase::previousNode(pQVar1);
    if (*(int *)(this + 0x10) != 0) goto LAB_414dcd70;
    iVar5 = *(int *)(in_r1 + 4);
  }
  else {
    this = (QMapNodeBase *)0x0;
    pQVar2 = *(QMapNodeBase **)(iVar5 + 0xc);
    do {
      if (*(int *)(pQVar2 + 0xc) < in_r2) {
        pQVar3 = *(QMapNodeBase **)(pQVar2 + 8);
      }
      else {
        pQVar3 = *(QMapNodeBase **)(pQVar2 + 4);
        this = pQVar2;
      }
      pQVar2 = pQVar3;
    } while (pQVar3 != (QMapNodeBase *)0x0);
    if ((this == (QMapNodeBase *)0x0) || (pQVar1 == this)) goto LAB_414dcd32;
    if (in_r2 < *(int *)(this + 0xc)) {
      iVar4 = 0;
      if (this == *(QMapNodeBase **)(iVar5 + 0x14)) goto LAB_414dcd26;
      this = (QMapNodeBase *)QMapNodeBase::previousNode(this);
    }
LAB_414dcd70:
    iVar4 = in_r2 - *(int *)(this + 0xc);
    pQVar1 = this;
    if (*(int *)(this + 0x10) == 0) {
      if ((iVar4 < 1) && (iVar4 == 0)) goto LAB_414dcd26;
    }
    else if (iVar4 < *(int *)(this + 0x10)) goto LAB_414dcd26;
    iVar5 = *(int *)(in_r1 + 4);
  }
  iVar4 = 0;
  pQVar1 = (QMapNodeBase *)(iVar5 + 8);
LAB_414dcd26:
  ResultIteratorBase::ResultIteratorBase((ResultIteratorBase *)param_1,pQVar1,iVar4);
  return param_1;
}
