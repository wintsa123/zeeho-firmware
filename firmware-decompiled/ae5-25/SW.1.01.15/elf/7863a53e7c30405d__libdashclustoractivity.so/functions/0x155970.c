// 功能：调用 operator_new 分配对象存储空间。
// 名称：node_copy
// 地址：0x155970
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<WifiControl::WifiStaInfo>::node_copy(QList<WifiControl::WifiStaInfo>::Node*,
   QList<WifiControl::WifiStaInfo>::Node*, QList<WifiControl::WifiStaInfo>::Node*) */

QList<WifiControl::WifiStaInfo> * __thiscall
QList<WifiControl::WifiStaInfo>::node_copy
          (QList<WifiControl::WifiStaInfo> *this,Node *param_1,Node *param_2,Node *param_3)

{
  WifiStaInfo *this_00;
  Node *pNVar1;

  pNVar1 = param_3 + -4;
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    this_00 = operator_new(0x20);
    pNVar1 = pNVar1 + 4;
    this = (QList<WifiControl::WifiStaInfo> *)
           WifiControl::WifiStaInfo::WifiStaInfo(this_00,*(WifiStaInfo **)pNVar1);
    *(WifiStaInfo **)param_1 = this_00;
  }
  return this;
}
