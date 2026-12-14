// 功能：QMetaTypeId<QList<int>>::qt_metatype_id：首次调用时用 QMetaType::typeName(2) 的类型名拼装 QList<int> 名称注册元类型（大小 4、标志 0x107）并登记转换器，返回并缓存 id。
// 名称：qt_metatype_id
// 地址：0x41fee9b4
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QMetaTypeId<QList<int> >::qt_metatype_id() */

int QMetaTypeId<QList<int>>::qt_metatype_id(void)

{
  char cVar1;
  char *__s;
  size_t sVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *local_24 [2];

  iVar4 = qt_metatype_id()::metatype_id;
  if (qt_metatype_id()::metatype_id == 0) {
    __s = (char *)QMetaType::typeName(2);
    if (__s == (char *)0x0) {
      sVar2 = 0;
    }
    else {
      sVar2 = strlen(__s);
    }
    local_24[0] = &QArrayData::shared_null;
    if ((QArrayData::shared_null < 2) && (sVar2 + 10 <= (QWidget::sharedPainter & 0x7fffffff))) {
      QWidget::sharedPainter = QWidget::sharedPainter | 0x80000000;
    }
    else {
      uVar5 = sVar2 + 9;
      if (sVar2 + 9 < _setSelectionModel) {
        uVar5 = _setSelectionModel;
      }
      uVar6 = 0;
      if (QArrayData::shared_null == 0) {
        uVar6 = 2;
      }
      QByteArray::reallocData((QByteArray *)local_24,uVar5 + 1,uVar6 | 1);
    }
    cVar1 = QByteArray::append((char *)local_24,0x41ff124f);
    pcVar3 = (char *)QByteArray::append(cVar1);
    QByteArray::append(pcVar3,(int)__s);
    cVar1 = (char)(QByteArray *)local_24;
    iVar4 = QByteArray::endsWith(cVar1);
    if (iVar4 != 0) {
      QByteArray::append(cVar1);
    }
    QByteArray::append(cVar1);
    iVar4 = QMetaType::registerNormalizedType
                      ((QByteArray *)local_24,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<int>,true>::Delete,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<int>,true>::Create,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<int>,true>::Destruct,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<int>,true>::Construct,4,
                       0x107,0);
    if (0 < iVar4) {
      QtPrivate::ValueTypeIsMetaType<QList<int>,true>::registerConverter(iVar4);
    }
    DataMemoryBarrier(0x1f);
    qt_metatype_id()::metatype_id = iVar4;
    QByteArray::~QByteArray((QByteArray *)local_24);
  }
  return iVar4;
}
