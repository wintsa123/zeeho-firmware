// 功能：调用 operator_new 分配对象存储空间；调用 memcpy 复制指定字节数的内存。
// 名称：node_copy
// 地址：0x11a2ae
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<BtPhonebookRecord>::node_copy(QList<BtPhonebookRecord>::Node*,
   QList<BtPhonebookRecord>::Node*, QList<BtPhonebookRecord>::Node*) */

QList<BtPhonebookRecord> * __thiscall
QList<BtPhonebookRecord>::node_copy
          (QList<BtPhonebookRecord> *this,Node *param_1,Node *param_2,Node *param_3)

{
  void *__dest;
  Node *pNVar1;

  pNVar1 = param_3 + -4;
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    __dest = operator_new(300);
    pNVar1 = pNVar1 + 4;
    this = memcpy(__dest,*(void **)pNVar1,300);
    *(void **)param_1 = __dest;
  }
  return this;
}
