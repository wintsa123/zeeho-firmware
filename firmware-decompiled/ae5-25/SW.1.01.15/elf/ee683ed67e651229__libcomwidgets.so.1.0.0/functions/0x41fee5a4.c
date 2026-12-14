// 功能：Qt 元类型转换函子：convert 将 QList<int> 包装为 QSequentialIterableImpl，填入数据指针、类型标记及 size/at/迭代/取元素等函数指针并返回 1。
// 名称：convert
// 地址：0x41fee5a4
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtPrivate::ConverterFunctor<QList<int>, QtMetaTypePrivate::QSequentialIterableImpl,
   QtMetaTypePrivate::QSequentialIterableConvertFunctor<QList<int> >
   >::convert(QtPrivate::AbstractConverterFunction const*, void const*, void*) */

undefined4
QtPrivate::
ConverterFunctor<QList<int>,QtMetaTypePrivate::QSequentialIterableImpl,QtMetaTypePrivate::QSequentialIterableConvertFunctor<QList<int>>>
::convert(AbstractConverterFunction *param_1,void *param_2,void *param_3)

{
  *(void **)param_3 = param_2;
  *(undefined4 *)((int)param_3 + 4) = 0;
  *(undefined4 *)((int)param_3 + 8) = 2;
  *(undefined4 *)((int)param_3 + 0xc) = 0;
  *(undefined4 *)((int)param_3 + 0x10) = 7;
  *(code **)((int)param_3 + 0x14) = QtMetaTypePrivate::QSequentialIterableImpl::sizeImpl<QList<int>>
  ;
  *(code **)((int)param_3 + 0x18) = QtMetaTypePrivate::QSequentialIterableImpl::atImpl<QList<int>>;
  *(code **)((int)param_3 + 0x1c) =
       QtMetaTypePrivate::QSequentialIterableImpl::moveToBeginImpl<QList<int>>;
  *(code **)((int)param_3 + 0x20) =
       QtMetaTypePrivate::QSequentialIterableImpl::moveToEndImpl<QList<int>>;
  *(code **)((int)param_3 + 0x24) =
       QtMetaTypePrivate::IteratorOwner<QList<int>::const_iterator>::advance;
  *(code **)((int)param_3 + 0x28) = QtMetaTypePrivate::QSequentialIterableImpl::getImpl<QList<int>>;
  *(code **)((int)param_3 + 0x2c) =
       QtMetaTypePrivate::IteratorOwner<QList<int>::const_iterator>::destroy;
  *(code **)((int)param_3 + 0x30) =
       QtMetaTypePrivate::IteratorOwner<QList<int>::const_iterator>::equal;
  *(code **)((int)param_3 + 0x34) =
       QtMetaTypePrivate::IteratorOwner<QList<int>::const_iterator>::assign;
  return 1;
}
