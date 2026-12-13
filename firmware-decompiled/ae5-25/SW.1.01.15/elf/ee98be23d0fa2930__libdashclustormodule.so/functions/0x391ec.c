// 功能：功能未能确认；可见对 QMetaObject::normalizedType、DataMemoryBarrier 的调用。
// 名称：qRegisterMetaType<std::vector<_Pair_List,std::allocator<_Pair_List>>>
// 地址：0x391ec
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x0003921a */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* int qRegisterMetaType<std::vector<_Pair_List, std::allocator<_Pair_List> > >(char const*,
   std::vector<_Pair_List, std::allocator<_Pair_List> >*,
   QtPrivate::MetaTypeDefinedHelper<std::vector<_Pair_List, std::allocator<_Pair_List> >,
   QMetaTypeId2<std::vector<_Pair_List, std::allocator<_Pair_List> >
   >::Defined&&(!QMetaTypeId2<std::vector<_Pair_List, std::allocator<_Pair_List> >
   >::IsBuiltIn)>::DefinedType) */

int qRegisterMetaType<std::vector<_Pair_List,std::allocator<_Pair_List>>>
              (undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  QByteArray aQStack_1c [8];

  QMetaObject::normalizedType((char *)aQStack_1c);
  if (param_2 == 0) {
    DataMemoryBarrier(0x1f);
    if (QMetaTypeId<std::vector<_Pair_List,std::allocator<_Pair_List>>>::qt_metatype_id()::
        metatype_id == 0) {
      QMetaTypeId<std::vector<_Pair_List,std::allocator<_Pair_List>>>::qt_metatype_id()::metatype_id
           = qRegisterMetaType<std::vector<_Pair_List,std::allocator<_Pair_List>>>
                       (param_1,0xffffffff,1);
      DataMemoryBarrier(0x1f);
    }
    if (QMetaTypeId<std::vector<_Pair_List,std::allocator<_Pair_List>>>::qt_metatype_id()::
        metatype_id != -1) {
      iVar1 = QMetaType::registerNormalizedTypedef
                        (aQStack_1c,
                         QMetaTypeId<std::vector<_Pair_List,std::allocator<_Pair_List>>>::
                         qt_metatype_id()::metatype_id);
      goto LAB_0003926a;
    }
  }
  uVar2 = 0x103;
  if (param_3 == 0) {
    uVar2 = 3;
  }
  iVar1 = QMetaType::registerNormalizedType
                    (aQStack_1c,
                     QtMetaTypePrivate::
                     QMetaTypeFunctionHelper<std::vector<_Pair_List,std::allocator<_Pair_List>>,true>
                     ::Delete,QtMetaTypePrivate::
                              QMetaTypeFunctionHelper<std::vector<_Pair_List,std::allocator<_Pair_List>>,true>
                              ::Create,
                     QtMetaTypePrivate::
                     QMetaTypeFunctionHelper<std::vector<_Pair_List,std::allocator<_Pair_List>>,true>
                     ::Destruct,
                     QtMetaTypePrivate::
                     QMetaTypeFunctionHelper<std::vector<_Pair_List,std::allocator<_Pair_List>>,true>
                     ::Construct,0xc,uVar2,0);
LAB_0003926a:
  QByteArray::~QByteArray(aQStack_1c);
  return iVar1;
}
