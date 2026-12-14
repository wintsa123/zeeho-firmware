// 功能：Qt 迭代器持有者销毁辅助：释放 QList<int>::const_iterator 的迭代器所有者对象（无额外资源时为空操作）。
// 名称：destroy
// 地址：0xa5050
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::IteratorOwner<QList<int>::const_iterator>::destroy(void**) */

void QtMetaTypePrivate::IteratorOwner<QList<int>::const_iterator>::destroy(void **param_1)

{
  if (*param_1 == (void *)0x0) {
    return;
  }
  operator_delete(*param_1,4);
  return;
}
