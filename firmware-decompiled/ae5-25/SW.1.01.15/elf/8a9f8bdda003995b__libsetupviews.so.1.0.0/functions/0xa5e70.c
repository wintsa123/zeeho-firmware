// 功能：Qt 迭代器持有者销毁辅助（QList<QPoint> const_iterator）：释放迭代器所有者对象。
// 名称：destroy
// 地址：0xa5e70
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::IteratorOwner<QList<QPoint>::const_iterator>::destroy(void**) */

void QtMetaTypePrivate::IteratorOwner<QList<QPoint>::const_iterator>::destroy(void **param_1)

{
  if (*param_1 == (void *)0x0) {
    return;
  }
  operator_delete(*param_1,4);
  return;
}
