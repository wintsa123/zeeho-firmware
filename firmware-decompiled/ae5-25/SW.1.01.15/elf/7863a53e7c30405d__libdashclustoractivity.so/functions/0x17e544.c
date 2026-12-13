// 功能：功能未能确认。
// 名称：convert
// 地址：0x17e544
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtPrivate::ConverterFunctor<QSharedPointer<QGraphicsScene>, QObject*,
   QtPrivate::QSmartPointerConvertFunctor<QSharedPointer<QGraphicsScene> >
   >::convert(QtPrivate::AbstractConverterFunction const*, void const*, void*) */

undefined4
QtPrivate::
ConverterFunctor<QSharedPointer<QGraphicsScene>,QObject*,QtPrivate::QSmartPointerConvertFunctor<QSharedPointer<QGraphicsScene>>>
::convert(AbstractConverterFunction *param_1,void *param_2,void *param_3)

{
  *(undefined4 *)param_3 = *(undefined4 *)param_2;
  return 1;
}
