// 功能：析构 QList<QSharedPointer<SetupItem>> 区间：逆序析构并释放每个 8 字节共享指针节点。
// 名称：FUN_00070cf6
// 地址：0x70cf6
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00070cf6(undefined4 *param_1,undefined4 *param_2)

{
  QSharedPointer<SetupItem> *this;

  while (param_2 != param_1) {
    param_2 = param_2 + -1;
    this = (QSharedPointer<SetupItem> *)*param_2;
    if (this != (QSharedPointer<SetupItem> *)0x0) {
      QSharedPointer<SetupItem>::~QSharedPointer(this);
      operator_delete(this,8);
    }
  }
  return;
}
