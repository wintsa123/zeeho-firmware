// 功能：QList<QString>::contains：从尾向前逐项比较是否包含给定字符串。
// 名称：contains
// 地址：0x41e9ce94
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QString>::contains(QString const&) const */

int __thiscall QList<QString>::contains(QList<QString> *this,QString *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QString *pQVar4;

  iVar2 = *(int *)this;
  iVar3 = *(int *)(iVar2 + 8);
  pQVar4 = (QString *)(iVar2 + 0x10 + *(int *)(iVar2 + 0xc) * 4);
  do {
    if ((QString *)(iVar2 + 0x10 + iVar3 * 4) == pQVar4) {
      return 0;
    }
    iVar1 = operator==(pQVar4 + -4,param_1);
    pQVar4 = pQVar4 + -4;
  } while (iVar1 == 0);
  return iVar1;
}
