// 功能：功能未能确认；可见对 qt_metatype_id、QMetaType::typeName 的调用。
// 名称：qt_metatype_id
// 地址：0x31ebc
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QMetaTypeId<std::vector<unsigned char, std::allocator<unsigned char> > >::qt_metatype_id() */

int QMetaTypeId<std::vector<unsigned_char,std::allocator<unsigned_char>>>::qt_metatype_id(void)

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
    __s = (char *)QMetaType::typeName(0x25);
    if (__s == (char *)0x0) {
      sVar2 = 0;
    }
    else {
      sVar2 = strlen(__s);
    }
    local_24[0] = &QArrayData::shared_null;
    if ((QArrayData::shared_null < 2) && (sVar2 + 0x10 <= (memmove & 0x7fffffff))) {
      memmove = memmove | 0x80000000;
    }
    else {
      uVar5 = sVar2 + 0xf;
      if (sVar2 + 0xf < _getInstance) {
        uVar5 = _getInstance;
      }
      uVar6 = 0;
      if (QArrayData::shared_null == 0) {
        uVar6 = 2;
      }
      QByteArray::reallocData((QByteArray *)local_24,uVar5 + 1,uVar6 | 1);
    }
    cVar1 = QByteArray::append((char *)local_24,0x6824c);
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
    QByteArray::~QByteArray((QByteArray *)local_24);
  }
  return iVar4;
}
