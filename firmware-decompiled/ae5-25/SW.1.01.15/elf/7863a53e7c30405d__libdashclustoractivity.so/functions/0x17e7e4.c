// 功能：析构 ConverterFunctor 对象。
// 名称：~ConverterFunctor
// 地址：0x17e7e4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtPrivate::ConverterFunctor<QSharedPointer<MyQGraphicsPixmapItem>, QObject*,
   QtPrivate::QSmartPointerConvertFunctor<QSharedPointer<MyQGraphicsPixmapItem> >
   >::~ConverterFunctor() */

ConverterFunctor<QSharedPointer<MyQGraphicsPixmapItem>,QObject*,QtPrivate::QSmartPointerConvertFunctor<QSharedPointer<MyQGraphicsPixmapItem>>>
* __thiscall
QtPrivate::
ConverterFunctor<QSharedPointer<MyQGraphicsPixmapItem>,QObject*,QtPrivate::QSmartPointerConvertFunctor<QSharedPointer<MyQGraphicsPixmapItem>>>
::~ConverterFunctor(ConverterFunctor<QSharedPointer<MyQGraphicsPixmapItem>,QObject*,QtPrivate::QSmartPointerConvertFunctor<QSharedPointer<MyQGraphicsPixmapItem>>>
                    *this)

{
  int iVar1;

  iVar1 = SharedPointerMetaTypeIdHelper<QSharedPointer<MyQGraphicsPixmapItem>,true>::qt_metatype_id
                    ();
  QMetaType::unregisterConverterFunction(iVar1,0x27);
  return this;
}
