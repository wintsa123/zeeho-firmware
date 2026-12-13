// 功能：调用 operator_new 分配对象存储空间。
// 名称：node_copy
// 地址：0x41e9d4ec
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<EntranceInfo_t>::node_copy(QList<EntranceInfo_t>::Node*, QList<EntranceInfo_t>::Node*,
   QList<EntranceInfo_t>::Node*) */

QList<EntranceInfo_t> * __thiscall
QList<EntranceInfo_t>::node_copy
          (QList<EntranceInfo_t> *this,Node *param_1,Node *param_2,Node *param_3)

{
  EntranceInfo_t *this_00;
  Node *pNVar1;

  pNVar1 = param_3 + -4;
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    this_00 = operator_new(0x10);
    pNVar1 = pNVar1 + 4;
    this = (QList<EntranceInfo_t> *)
           EntranceInfo_t::EntranceInfo_t(this_00,*(EntranceInfo_t **)pNVar1);
    *(EntranceInfo_t **)param_1 = this_00;
  }
  return this;
}
