// 功能：功能未能确认；可见函数指针操作。
// 名称：convert
// 地址：0xb9e58
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtPrivate::ConverterFunctor<QList<QString>, QtMetaTypePrivate::QSequentialIterableImpl,
   QtMetaTypePrivate::QSequentialIterableConvertFunctor<QList<QString> >
   >::convert(QtPrivate::AbstractConverterFunction const*, void const*, void*) */

undefined4
QtPrivate::
ConverterFunctor<QList<QString>,QtMetaTypePrivate::QSequentialIterableImpl,QtMetaTypePrivate::QSequentialIterableConvertFunctor<QList<QString>>>
::convert(AbstractConverterFunction *param_1,void *param_2,void *param_3)

{
  *(void **)param_3 = param_2;
  *(undefined4 *)((int)param_3 + 4) = 0;
  *(undefined4 *)((int)param_3 + 8) = 10;
  *(undefined4 *)((int)param_3 + 0xc) = 0;
  *(undefined4 *)((int)param_3 + 0x10) = 7;
  *(code **)((int)param_3 + 0x14) =
       QtMetaTypePrivate::QSequentialIterableImpl::sizeImpl<QList<QString>>;
  *(code **)((int)param_3 + 0x18) =
       QtMetaTypePrivate::QSequentialIterableImpl::atImpl<QList<QString>>;
  *(code **)((int)param_3 + 0x1c) =
       QtMetaTypePrivate::QSequentialIterableImpl::moveToBeginImpl<QList<QString>>;
  *(code **)((int)param_3 + 0x20) =
       QtMetaTypePrivate::QSequentialIterableImpl::moveToEndImpl<QList<QString>>;
  *(code **)((int)param_3 + 0x24) =
       QtMetaTypePrivate::IteratorOwner<QList<QString>::const_iterator>::advance;
  *(code **)((int)param_3 + 0x28) =
       QtMetaTypePrivate::QSequentialIterableImpl::getImpl<QList<QString>>;
  *(code **)((int)param_3 + 0x2c) =
       QtMetaTypePrivate::IteratorOwner<QList<QString>::const_iterator>::destroy;
  *(code **)((int)param_3 + 0x30) =
       QtMetaTypePrivate::IteratorOwner<QList<QString>::const_iterator>::equal;
  *(code **)((int)param_3 + 0x34) =
       QtMetaTypePrivate::IteratorOwner<QList<QString>::const_iterator>::assign;
  return 1;
}
