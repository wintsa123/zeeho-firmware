// 功能：功能未能确认；可见对 qt_metatype_id、QMetaType::registerNormalizedTypedef 的调用。
// 名称：qRegisterNormalizedMetaType<std::vector<unsigned_char,std::allocator<unsigned_char>>>
// 地址：0x2d1dc
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* int qRegisterNormalizedMetaType<std::vector<unsigned char, std::allocator<unsigned char> >
   >(QByteArray const&, std::vector<unsigned char, std::allocator<unsigned char> >*,
   QtPrivate::MetaTypeDefinedHelper<std::vector<unsigned char, std::allocator<unsigned char> >,
   QMetaTypeId2<std::vector<unsigned char, std::allocator<unsigned char> >
   >::Defined&&(!QMetaTypeId2<std::vector<unsigned char, std::allocator<unsigned char> >
   >::IsBuiltIn)>::DefinedType) */

int qRegisterNormalizedMetaType<std::vector<unsigned_char,std::allocator<unsigned_char>>>
              (QByteArray *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_2 == 0) &&
     (iVar1 = QMetaTypeId<std::vector<unsigned_char,std::allocator<unsigned_char>>>::qt_metatype_id
                        (), iVar1 != -1)) {
    iVar1 = QMetaType::registerNormalizedTypedef(param_1,iVar1);
    return iVar1;
  }
  uVar2 = 0x103;
  if (param_3 == 0) {
    uVar2 = 3;
  }
  iVar1 = QMetaType::registerNormalizedType
                    (param_1,QtMetaTypePrivate::
                             QMetaTypeFunctionHelper<std::vector<unsigned_char,std::allocator<unsigned_char>>,true>
                             ::Delete,
                     QtMetaTypePrivate::
                     QMetaTypeFunctionHelper<std::vector<unsigned_char,std::allocator<unsigned_char>>,true>
                     ::Create,QtMetaTypePrivate::
                              QMetaTypeFunctionHelper<std::vector<unsigned_char,std::allocator<unsigned_char>>,true>
                              ::Destruct,
                     QtMetaTypePrivate::
                     QMetaTypeFunctionHelper<std::vector<unsigned_char,std::allocator<unsigned_char>>,true>
                     ::Construct,0xc,uVar2,0);
  if (0 < iVar1) {
    QtPrivate::ValueTypeIsMetaType<std::vector<unsigned_char,std::allocator<unsigned_char>>,true>::
    registerConverter(iVar1);
  }
  return iVar1;
}
