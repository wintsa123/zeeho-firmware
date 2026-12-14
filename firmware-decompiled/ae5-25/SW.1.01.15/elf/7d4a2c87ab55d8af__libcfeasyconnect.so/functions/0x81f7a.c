// 功能：Qt 元类型转换器（QGraphicsScene）：把输入 QObject* 共享指针原样复制到输出并报告成功。
// 名称：convert
// 地址：0x81f7a
// 组件：libcfeasyconnect.so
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
