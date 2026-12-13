// 功能：析构 ConverterFunctor 对象。
// 名称：~ConverterFunctor
// 地址：0xbb250
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtPrivate::ConverterFunctor<QList<QString>, QtMetaTypePrivate::QSequentialIterableImpl,
   QtMetaTypePrivate::QSequentialIterableConvertFunctor<QList<QString> > >::~ConverterFunctor() */

ConverterFunctor<QList<QString>,QtMetaTypePrivate::QSequentialIterableImpl,QtMetaTypePrivate::QSequentialIterableConvertFunctor<QList<QString>>>
* __thiscall
QtPrivate::
ConverterFunctor<QList<QString>,QtMetaTypePrivate::QSequentialIterableImpl,QtMetaTypePrivate::QSequentialIterableConvertFunctor<QList<QString>>>
::~ConverterFunctor(ConverterFunctor<QList<QString>,QtMetaTypePrivate::QSequentialIterableImpl,QtMetaTypePrivate::QSequentialIterableConvertFunctor<QList<QString>>>
                    *this)

{
  int iVar1;
  int iVar2;

  iVar1 = QMetaTypeId<QList<QString>>::qt_metatype_id();
  iVar2 = QMetaTypeId<QtMetaTypePrivate::QSequentialIterableImpl>::qt_metatype_id();
  QMetaType::unregisterConverterFunction(iVar1,iVar2);
  return this;
}
