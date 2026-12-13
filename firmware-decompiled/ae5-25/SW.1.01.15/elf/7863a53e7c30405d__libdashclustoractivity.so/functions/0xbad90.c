// 功能：功能未能确认；可见对 qt_metatype_id、QMetaType::typeName 的调用。
// 名称：qt_metatype_id
// 地址：0xbad90
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QMetaTypeId<std::vector<unsigned char, std::allocator<unsigned char> > >::qt_metatype_id() */

int QMetaTypeId<std::vector<unsigned_char,std::allocator<unsigned_char>>>::qt_metatype_id(void)

{
  char cVar1;
  char *__s;
  size_t sVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *local_1c;

  iVar4 = qt_metatype_id()::metatype_id;
  if (qt_metatype_id()::metatype_id == 0) {
    __s = (char *)QMetaType::typeName(0x25);
    if (__s == (char *)0x0) {
      sVar2 = 0;
    }
    else {
      sVar2 = strlen(__s);
    }
    local_1c = &QArrayData::shared_null;
    QByteArray::reserve((QByteArray *)&local_1c,sVar2 + 0xf);
    cVar1 = QByteArray::append((char *)&local_1c,0x18845c);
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
                       QtMetaTypePrivate::
                       QMetaTypeFunctionHelper<std::vector<unsigned_char,std::allocator<unsigned_char>>,true>
                       ::Delete,QtMetaTypePrivate::
                                QMetaTypeFunctionHelper<std::vector<unsigned_char,std::allocator<unsigned_char>>,true>
                                ::Create,
                       QtMetaTypePrivate::
                       QMetaTypeFunctionHelper<std::vector<unsigned_char,std::allocator<unsigned_char>>,true>
                       ::Destruct,
                       QtMetaTypePrivate::
                       QMetaTypeFunctionHelper<std::vector<unsigned_char,std::allocator<unsigned_char>>,true>
                       ::Construct,0xc,0x103,0);
    if (0 < iVar4) {
      QtPrivate::ValueTypeIsMetaType<std::vector<unsigned_char,std::allocator<unsigned_char>>,true>
      ::registerConverter(iVar4);
    }
    DataMemoryBarrier(0x1f);
    qt_metatype_id()::metatype_id = iVar4;
    QByteArray::~QByteArray((QByteArray *)&local_1c);
  }
  return iVar4;
}
