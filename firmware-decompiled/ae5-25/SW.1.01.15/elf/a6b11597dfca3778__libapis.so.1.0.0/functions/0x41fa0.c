// 功能：QList：移除 One。
// 名称：removeOne
// 地址：0x41fa0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QString>::removeOne(QString const&) */

int __thiscall QList<QString>::removeOne(QList<QString> *this,QString *param_1)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  QString *pQVar4;
  int iVar5;

  iVar2 = *(int *)this;
  iVar5 = *(int *)(iVar2 + 0xc);
  if (0 < iVar5 - *(int *)(iVar2 + 8)) {
    pQVar4 = (QString *)(iVar2 + 0x10 + (*(int *)(iVar2 + 8) + -1) * 4);
    do {
      pQVar4 = pQVar4 + 4;
      if ((QString *)(iVar2 + 0x10 + iVar5 * 4) == pQVar4) {
        return 0;
      }
      iVar1 = operator==(pQVar4,param_1);
    } while (iVar1 == 0);
    puVar3 = *(uint **)this;
    iVar2 = (int)pQVar4 - (int)(puVar3 + puVar3[2] + 4);
    if (iVar2 != -4) {
      if (iVar2 < 0) {
        return iVar1;
      }
      if ((int)(puVar3[3] - puVar3[2]) <= iVar2 >> 2) {
        return iVar1;
      }
      if (1 < *puVar3) {
        detach_helper((int)this);
      }
      QString::~QString((QString *)
                        (*(int *)this + 0x10 + (*(int *)(*(int *)this + 8) + (iVar2 >> 2)) * 4));
      QListData::remove((int)this);
      return iVar1;
    }
  }
  return 0;
}
