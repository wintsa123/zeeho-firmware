// 功能：功能未能确认；函数体调用了 FUN_41fee6fc。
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
