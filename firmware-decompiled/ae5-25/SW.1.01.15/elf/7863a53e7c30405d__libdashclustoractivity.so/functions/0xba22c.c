// 功能：返回表达式 *(int *)(*(int *)param_1 + 0xc) - *(int *)(*(int *)param_1 + 8) 的值。
// 名称：sizeImpl<QList<QString>>
// 地址：0xba22c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* int QtMetaTypePrivate::QSequentialIterableImpl::sizeImpl<QList<QString> >(void const*) */

int QtMetaTypePrivate::QSequentialIterableImpl::sizeImpl<QList<QString>>(void *param_1)

{
  return *(int *)(*(int *)param_1 + 0xc) - *(int *)(*(int *)param_1 + 8);
}
