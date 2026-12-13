// 功能：析构 ConverterFunctor 对象。
// 名称：~ConverterFunctor
// 地址：0x41feeb9c
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtPrivate::ConverterFunctor<QList<int>, QtMetaTypePrivate::QSequentialIterableImpl,
   QtMetaTypePrivate::QSequentialIterableConvertFunctor<QList<int> > >::~ConverterFunctor() */

ConverterFunctor<QList<int>,QtMetaTypePrivate::QSequentialIterableImpl,QtMetaTypePrivate::QSequentialIterableConvertFunctor<QList<int>>>
* __thiscall
QtPrivate::
ConverterFunctor<QList<int>,QtMetaTypePrivate::QSequentialIterableImpl,QtMetaTypePrivate::QSequentialIterableConvertFunctor<QList<int>>>
::~ConverterFunctor(ConverterFunctor<QList<int>,QtMetaTypePrivate::QSequentialIterableImpl,QtMetaTypePrivate::QSequentialIterableConvertFunctor<QList<int>>>
                    *this)

{
  int iVar1;
  int iVar2;

  iVar1 = QMetaTypeId<QList<int>>::qt_metatype_id();
  iVar2 = QMetaTypeId<QtMetaTypePrivate::QSequentialIterableImpl>::qt_metatype_id();
  QMetaType::unregisterConverterFunction(iVar1,iVar2);
  return this;
}
