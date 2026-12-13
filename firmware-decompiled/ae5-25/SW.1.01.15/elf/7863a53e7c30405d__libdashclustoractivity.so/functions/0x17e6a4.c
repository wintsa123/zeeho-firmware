// 功能：功能未能确认；可见对 DataMemoryBarrier、qt_metatype_id 的调用。
// 名称：qt_metatype_id
// 地址：0x17e6a4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtPrivate::SharedPointerMetaTypeIdHelper<QSharedPointer<MyQGraphicsPixmapItem>,
   true>::qt_metatype_id() */

int QtPrivate::SharedPointerMetaTypeIdHelper<QSharedPointer<MyQGraphicsPixmapItem>,true>::
    qt_metatype_id(void)

{
  char cVar1;
  char *pcVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  undefined4 *local_24 [2];

  DataMemoryBarrier(0x1f);
  iVar4 = qt_metatype_id()::metatype_id;
  if (qt_metatype_id()::metatype_id == 0) {
    pcVar2 = (char *)QMetaObject::className();
    local_24[0] = &QArrayData::shared_null;
    sVar3 = strlen(pcVar2);
    QByteArray::reserve((QByteArray *)local_24,sVar3 + 0x11);
    cVar1 = QByteArray::append((char *)local_24,0x20e28b7);
    pcVar2 = (char *)QByteArray::append(cVar1);
    cVar1 = QByteArray::append(pcVar2);
    QByteArray::append(cVar1);
    iVar4 = QMetaType::registerNormalizedType
                      ((QByteArray *)local_24,
                       QtMetaTypePrivate::
                       QMetaTypeFunctionHelper<QSharedPointer<MyQGraphicsPixmapItem>,true>::Delete,
                       QtMetaTypePrivate::
                       QMetaTypeFunctionHelper<QSharedPointer<MyQGraphicsPixmapItem>,true>::Create,
                       QtMetaTypePrivate::
                       QMetaTypeFunctionHelper<QSharedPointer<MyQGraphicsPixmapItem>,true>::Destruct
                       ,QtMetaTypePrivate::
                        QMetaTypeFunctionHelper<QSharedPointer<MyQGraphicsPixmapItem>,true>::
                        Construct,8,0x127,0);
    if ((0 < iVar4) && (iVar5 = QMetaType::hasRegisteredConverterFunction(iVar4,0x27), iVar5 == 0))
    {
      DataMemoryBarrier(0x1b);
      if ((((byte)MetaTypeSmartPointerHelper<QSharedPointer<MyQGraphicsPixmapItem>,void>::
                  registerConverter(int)::f & 1) == 0) &&
         (iVar5 = __cxa_guard_acquire(&MetaTypeSmartPointerHelper<QSharedPointer<MyQGraphicsPixmapItem>,void>
                                       ::registerConverter(int)::f), iVar5 != 0)) {
        MetaTypeSmartPointerHelper<QSharedPointer<MyQGraphicsPixmapItem>,void>::
        registerConverter(int)::f._0_4_ =
             ConverterFunctor<QSharedPointer<MyQGraphicsPixmapItem>,QObject*,QtPrivate::QSmartPointerConvertFunctor<QSharedPointer<MyQGraphicsPixmapItem>>>
             ::convert;
        __cxa_guard_release(&MetaTypeSmartPointerHelper<QSharedPointer<MyQGraphicsPixmapItem>,void>
                             ::registerConverter(int)::f);
        __aeabi_atexit(&MetaTypeSmartPointerHelper<QSharedPointer<MyQGraphicsPixmapItem>,void>::
                        registerConverter(int)::f,
                       ConverterFunctor<QSharedPointer<MyQGraphicsPixmapItem>,QObject*,QtPrivate::QSmartPointerConvertFunctor<QSharedPointer<MyQGraphicsPixmapItem>>>
                       ::~ConverterFunctor,&DAT_02135d08);
      }
      QMetaType::registerConverterFunction
                ((AbstractConverterFunction *)
                 &MetaTypeSmartPointerHelper<QSharedPointer<MyQGraphicsPixmapItem>,void>::
                  registerConverter(int)::f,iVar4,0x27);
    }
    DataMemoryBarrier(0x1f);
    qt_metatype_id()::metatype_id = iVar4;
    QByteArray::~QByteArray((QByteArray *)local_24);
  }
  return iVar4;
}
