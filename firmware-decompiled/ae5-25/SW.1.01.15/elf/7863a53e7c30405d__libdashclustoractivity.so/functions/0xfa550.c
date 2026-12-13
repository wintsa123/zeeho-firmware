// 功能：析构 ConverterFunctor 对象。
// 名称：~ConverterFunctor
// 地址：0xfa550
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtPrivate::ConverterFunctor<std::vector<int, std::allocator<int> >,
   QtMetaTypePrivate::QSequentialIterableImpl,
   QtMetaTypePrivate::QSequentialIterableConvertFunctor<std::vector<int, std::allocator<int> > >
   >::~ConverterFunctor() */

ConverterFunctor<std::vector<int,std::allocator<int>>,QtMetaTypePrivate::QSequentialIterableImpl,QtMetaTypePrivate::QSequentialIterableConvertFunctor<std::vector<int,std::allocator<int>>>>
* __thiscall
QtPrivate::
ConverterFunctor<std::vector<int,std::allocator<int>>,QtMetaTypePrivate::QSequentialIterableImpl,QtMetaTypePrivate::QSequentialIterableConvertFunctor<std::vector<int,std::allocator<int>>>>
::~ConverterFunctor(ConverterFunctor<std::vector<int,std::allocator<int>>,QtMetaTypePrivate::QSequentialIterableImpl,QtMetaTypePrivate::QSequentialIterableConvertFunctor<std::vector<int,std::allocator<int>>>>
                    *this)

{
  int iVar1;
  int iVar2;

  iVar1 = QMetaTypeId<std::vector<int,std::allocator<int>>>::qt_metatype_id();
  iVar2 = QMetaTypeId<QtMetaTypePrivate::QSequentialIterableImpl>::qt_metatype_id();
  QMetaType::unregisterConverterFunction(iVar1,iVar2);
  return this;
}
