// 功能：QSequentialIterableImpl::atImpl<QList<int>>：由 QList 数据区起始地址加索引偏移得到并返回第 param_2 个元素的 const_iterator 地址。
// 名称：atImpl<QList<int>>
// 地址：0x41fee70c
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* void const* QtMetaTypePrivate::QSequentialIterableImpl::atImpl<QList<int> >(void const*, int) */

void * __thiscall
QtMetaTypePrivate::QSequentialIterableImpl::atImpl<QList<int>>
          (QSequentialIterableImpl *this,void *param_1,int param_2)

{
  void *local_c;
  int iStack_8;

  local_c = (void *)(*(int *)this + 0x10 + *(int *)(*(int *)this + 8) * 4);
  iStack_8 = param_2;
  FUN_41fee6fc(&local_c);
  return local_c;
}
