// 功能：QList<QPoint>→QSequentialIterableImpl 转换函子：将点列表数据指针与长度写入 Qt 顺序迭代器结构。
// 名称：convert
// 地址：0xa5db8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtPrivate::ConverterFunctor<QList<QPoint>, QtMetaTypePrivate::QSequentialIterableImpl,
   QtMetaTypePrivate::QSequentialIterableConvertFunctor<QList<QPoint> >
   >::convert(QtPrivate::AbstractConverterFunction const*, void const*, void*) */

undefined4
QtPrivate::
ConverterFunctor<QList<QPoint>,QtMetaTypePrivate::QSequentialIterableImpl,QtMetaTypePrivate::QSequentialIterableConvertFunctor<QList<QPoint>>>
::convert(AbstractConverterFunction *param_1,void *param_2,void *param_3)

{
  *(void **)param_3 = param_2;
  *(undefined4 *)((int)param_3 + 4) = 0;
  *(undefined4 *)((int)param_3 + 8) = 0x19;
  *(undefined4 *)((int)param_3 + 0xc) = 0;
  *(undefined4 *)((int)param_3 + 0x10) = 7;
  *(code **)((int)param_3 + 0x14) =
       QtMetaTypePrivate::QSequentialIterableImpl::sizeImpl<QList<QPoint>>;
  *(code **)((int)param_3 + 0x18) =
       QtMetaTypePrivate::QSequentialIterableImpl::atImpl<QList<QPoint>>;
  *(code **)((int)param_3 + 0x1c) =
       QtMetaTypePrivate::QSequentialIterableImpl::moveToBeginImpl<QList<QPoint>>;
  *(code **)((int)param_3 + 0x20) =
       QtMetaTypePrivate::QSequentialIterableImpl::moveToEndImpl<QList<QPoint>>;
  *(code **)((int)param_3 + 0x24) =
       QtMetaTypePrivate::IteratorOwner<QList<QPoint>::const_iterator>::advance;
  *(code **)((int)param_3 + 0x28) =
       QtMetaTypePrivate::QSequentialIterableImpl::getImpl<QList<QPoint>>;
  *(code **)((int)param_3 + 0x2c) =
       QtMetaTypePrivate::IteratorOwner<QList<QPoint>::const_iterator>::destroy;
  *(code **)((int)param_3 + 0x30) =
       QtMetaTypePrivate::IteratorOwner<QList<QPoint>::const_iterator>::equal;
  *(code **)((int)param_3 + 0x34) =
       QtMetaTypePrivate::IteratorOwner<QList<QPoint>::const_iterator>::assign;
  return 1;
}
