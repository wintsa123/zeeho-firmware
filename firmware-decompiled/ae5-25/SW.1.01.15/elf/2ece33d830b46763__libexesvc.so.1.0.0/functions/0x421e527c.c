// 功能：QList<QString>::indexOf(QString const&, int from)：from 为负时先加列表长度并钳到 0，随后从 from 开始逐个调用 QString 相等比较，找到返回元素下标，否则返回 -1。
// 名称：indexOf
// 地址：0x421e527c
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QString>::indexOf(QString const&, int) const */

int __thiscall QList<QString>::indexOf(QList<QString> *this,QString *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  QString *pQVar4;
  int iVar5;

  iVar3 = *(int *)this;
  iVar5 = *(int *)(iVar3 + 0xc);
  iVar1 = iVar5 - *(int *)(iVar3 + 8);
  if (param_2 < 0) {
    uVar2 = param_2 + iVar1;
    param_2 = uVar2 & ~((int)uVar2 >> 0x1f);
  }
  if (param_2 < iVar1) {
    pQVar4 = (QString *)(iVar3 + 0x10 + ((param_2 - 1U) + *(int *)(iVar3 + 8)) * 4);
    do {
      pQVar4 = pQVar4 + 4;
      if (pQVar4 == (QString *)(iVar3 + 0x10 + iVar5 * 4)) goto LAB_421e529a;
      iVar1 = operator==(pQVar4,param_1);
    } while (iVar1 == 0);
    iVar1 = (int)pQVar4 - (*(int *)this + 0x10 + *(int *)(*(int *)this + 8) * 4) >> 2;
  }
  else {
LAB_421e529a:
    iVar1 = -1;
  }
  return iVar1;
}
