// 功能：QList：移除 First。
// 名称：removeFirst
// 地址：0x33c48
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QString>::removeFirst() */

void __thiscall QList<QString>::removeFirst(QList<QString> *this)

{
  uint *puVar1;

  detach(this);
  puVar1 = *(uint **)this;
  if (1 < *puVar1) {
    detach(this);
    puVar1 = *(uint **)this;
  }
  QString::~QString((QString *)(puVar1 + puVar1[2] + 4));
  QListData::erase((void **)this);
  return;
}
