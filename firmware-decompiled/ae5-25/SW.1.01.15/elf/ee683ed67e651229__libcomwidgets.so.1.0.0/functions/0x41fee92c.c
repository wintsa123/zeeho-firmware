// 功能：ValueTypeIsMetaType：注册 Converter。
// 名称：registerConverter
// 地址：0x41fee92c
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtPrivate::ValueTypeIsMetaType<QList<int>, true>::registerConverter(int) */

void QtPrivate::ValueTypeIsMetaType<QList<int>,true>::registerConverter(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = param_1;
  iVar1 = QMetaTypeId<QtMetaTypePrivate::QSequentialIterableImpl>::qt_metatype_id();
  iVar2 = QMetaType::hasRegisteredConverterFunction(param_1,iVar1);
  if (iVar2 != 0) {
    return;
  }
  DataMemoryBarrier(0x1b);
  if ((((byte)registerConverter(int)::f & 1) == 0) &&
     (iVar2 = __cxa_guard_acquire(&registerConverter(int)::f), iVar2 != 0)) {
    registerConverter(int)::f._0_4_ =
         ConverterFunctor<QList<int>,QtMetaTypePrivate::QSequentialIterableImpl,QtMetaTypePrivate::QSequentialIterableConvertFunctor<QList<int>>>
         ::convert;
    __cxa_guard_release(&registerConverter(int)::f);
    __aeabi_atexit(&registerConverter(int)::f,
                   ConverterFunctor<QList<int>,QtMetaTypePrivate::QSequentialIterableImpl,QtMetaTypePrivate::QSequentialIterableConvertFunctor<QList<int>>>
                   ::~ConverterFunctor,&DAT_42005c48,
                   ConverterFunctor<QList<int>,QtMetaTypePrivate::QSequentialIterableImpl,QtMetaTypePrivate::QSequentialIterableConvertFunctor<QList<int>>>
                   ::~ConverterFunctor,iVar3,
                   ConverterFunctor<QList<int>,QtMetaTypePrivate::QSequentialIterableImpl,QtMetaTypePrivate::QSequentialIterableConvertFunctor<QList<int>>>
                   ::~ConverterFunctor);
  }
  QMetaType::registerConverterFunction
            ((AbstractConverterFunction *)&registerConverter(int)::f,param_1,iVar1);
  return;
}
