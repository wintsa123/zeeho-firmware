// 功能：功能未能确认；可见对 QMetaObject::normalizedType、QByteArray 的调用。
// 名称：qRegisterMetaType<std::vector<unsigned_char,std::allocator<unsigned_char>>>
// 地址：0x42760
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x00042776 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* int qRegisterMetaType<std::vector<unsigned char, std::allocator<unsigned char> > >(char const*,
   std::vector<unsigned char, std::allocator<unsigned char> >*,
   QtPrivate::MetaTypeDefinedHelper<std::vector<unsigned char, std::allocator<unsigned char> >,
   QMetaTypeId2<std::vector<unsigned char, std::allocator<unsigned char> >
   >::Defined&&(!QMetaTypeId2<std::vector<unsigned char, std::allocator<unsigned char> >
   >::IsBuiltIn)>::DefinedType) */

int qRegisterMetaType<std::vector<unsigned_char,std::allocator<unsigned_char>>>
              (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_14;

  uStack_14 = param_2;
  QMetaObject::normalizedType((char *)&uStack_14);
  iVar1 = qRegisterNormalizedMetaType<std::vector<unsigned_char,std::allocator<unsigned_char>>>
                    (param_1,param_2,param_3);
  QByteArray::~QByteArray((QByteArray *)&uStack_14);
  return iVar1;
}
