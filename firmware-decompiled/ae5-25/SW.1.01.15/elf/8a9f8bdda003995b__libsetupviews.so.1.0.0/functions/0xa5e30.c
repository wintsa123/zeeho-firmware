// 功能：返回表达式 *(int *)*param_1 == *(int *)*param_2 的值。
// 名称：equal
// 地址：0xa5e30
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::IteratorOwner<QList<QPoint>::const_iterator>::equal(void* const*, void*
   const*) */

bool QtMetaTypePrivate::IteratorOwner<QList<QPoint>::const_iterator>::equal
               (void **param_1,void **param_2)

{
  return *(int *)*param_1 == *(int *)*param_2;
}
