// 功能：规范化整数向量的类型名，转交 qRegisterNormalizedMetaType，释放临时字节数组后返回类型编号。
// 名称：qRegisterMetaType<std::vector<int,std::allocator<int>>>
// 地址：0x4289c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000428b2 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* int qRegisterMetaType<std::vector<int, std::allocator<int> > >(char const*, std::vector<int,
   std::allocator<int> >*, QtPrivate::MetaTypeDefinedHelper<std::vector<int, std::allocator<int> >,
   QMetaTypeId2<std::vector<int, std::allocator<int> > >::Defined&&(!QMetaTypeId2<std::vector<int,
   std::allocator<int> > >::IsBuiltIn)>::DefinedType) */

int qRegisterMetaType<std::vector<int,std::allocator<int>>>
              (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_14;

  uStack_14 = param_2;
  QMetaObject::normalizedType((char *)&uStack_14);
  iVar1 = qRegisterNormalizedMetaType<std::vector<int,std::allocator<int>>>(param_1,param_2,param_3)
  ;
  QByteArray::~QByteArray((QByteArray *)&uStack_14);
  return iVar1;
}
