// 功能：功能未能确认；函数体调用了 FUN_000a5f8c。
// 名称：atImpl<QList<QPoint>>
// 地址：0xa5f9c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* void const* QtMetaTypePrivate::QSequentialIterableImpl::atImpl<QList<QPoint> >(void const*, int)
    */

void * __thiscall
QtMetaTypePrivate::QSequentialIterableImpl::atImpl<QList<QPoint>>
          (QSequentialIterableImpl *this,void *param_1,int param_2)

{
  undefined4 *local_c;
  int iStack_8;

  local_c = (undefined4 *)(*(int *)this + 0x10 + *(int *)(*(int *)this + 8) * 4);
  iStack_8 = param_2;
  FUN_000a5f8c(&local_c);
  return (void *)*local_c;
}
