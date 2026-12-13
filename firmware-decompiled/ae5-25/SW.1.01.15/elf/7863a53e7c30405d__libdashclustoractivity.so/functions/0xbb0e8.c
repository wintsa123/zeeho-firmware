// 功能：功能未能确认；可见对 qt_metatype_id、QMetaType::typeName 的调用。
// 名称：qt_metatype_id
// 地址：0xbb0e8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QMetaTypeId<QList<QString> >::qt_metatype_id() */

int QMetaTypeId<QList<QString>>::qt_metatype_id(void)

{
  char cVar1;
  char *__s;
  size_t sVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *local_1c;

  iVar4 = qt_metatype_id()::metatype_id;
  if (qt_metatype_id()::metatype_id == 0) {
    __s = (char *)QMetaType::typeName(10);
    if (__s == (char *)0x0) {
      sVar2 = 0;
    }
    else {
      sVar2 = strlen(__s);
    }
    local_1c = &QArrayData::shared_null;
    QByteArray::reserve((QByteArray *)&local_1c,sVar2 + 9);
    cVar1 = QByteArray::append((char *)&local_1c,0x188468);
    pcVar3 = (char *)QByteArray::append(cVar1);
    QByteArray::append(pcVar3,(int)__s);
    cVar1 = (char)(QByteArray *)&local_1c;
    iVar4 = QByteArray::endsWith(cVar1);
    if (iVar4 != 0) {
      QByteArray::append(cVar1);
    }
    QByteArray::append(cVar1);
    iVar4 = QMetaType::registerNormalizedType
                      ((QByteArray *)&local_1c,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<QString>,true>::Delete,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<QString>,true>::Create,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<QString>,true>::Destruct,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<QString>,true>::Construct,4,
                       0x107,0);
    if (0 < iVar4) {
      QtPrivate::ValueTypeIsMetaType<QList<QString>,true>::registerConverter(iVar4);
    }
    DataMemoryBarrier(0x1f);
    qt_metatype_id()::metatype_id = iVar4;
    QByteArray::~QByteArray((QByteArray *)&local_1c);
  }
  return iVar4;
}
