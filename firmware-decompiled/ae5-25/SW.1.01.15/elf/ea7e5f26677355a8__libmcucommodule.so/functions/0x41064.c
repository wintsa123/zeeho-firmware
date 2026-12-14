// 功能：为整数向量建立 Qt 顺序迭代接口，写入类型号 2 和能力值 7，填充长度、取项及迭代器操作的函数指针。
// 名称：convert
// 地址：0x41064
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* QtPrivate::ConverterFunctor<std::vector<int, std::allocator<int> >,
   QtMetaTypePrivate::QSequentialIterableImpl,
   QtMetaTypePrivate::QSequentialIterableConvertFunctor<std::vector<int, std::allocator<int> > >
   >::convert(QtPrivate::AbstractConverterFunction const*, void const*, void*) */

undefined4
QtPrivate::
ConverterFunctor<std::vector<int,std::allocator<int>>,QtMetaTypePrivate::QSequentialIterableImpl,QtMetaTypePrivate::QSequentialIterableConvertFunctor<std::vector<int,std::allocator<int>>>>
::convert(AbstractConverterFunction *param_1,void *param_2,void *param_3)

{
  *(void **)param_3 = param_2;
  *(undefined4 *)((int)param_3 + 4) = 0;
  *(undefined4 *)((int)param_3 + 8) = 2;
  *(undefined4 *)((int)param_3 + 0xc) = 0;
  *(undefined4 *)((int)param_3 + 0x10) = 7;
  *(code **)((int)param_3 + 0x14) =
       QtMetaTypePrivate::QSequentialIterableImpl::sizeImpl<std::vector<int,std::allocator<int>>>;
  *(code **)((int)param_3 + 0x18) =
       QtMetaTypePrivate::QSequentialIterableImpl::atImpl<std::vector<int,std::allocator<int>>>;
  *(code **)((int)param_3 + 0x1c) =
       QtMetaTypePrivate::QSequentialIterableImpl::
       moveToBeginImpl<std::vector<int,std::allocator<int>>>;
  *(code **)((int)param_3 + 0x20) =
       QtMetaTypePrivate::QSequentialIterableImpl::
       moveToEndImpl<std::vector<int,std::allocator<int>>>;
  *(code **)((int)param_3 + 0x24) =
       QtMetaTypePrivate::
       IteratorOwner<__gnu_cxx::__normal_iterator<int_const*,std::vector<int,std::allocator<int>>>>
       ::advance;
  *(code **)((int)param_3 + 0x28) =
       QtMetaTypePrivate::QSequentialIterableImpl::getImpl<std::vector<int,std::allocator<int>>>;
  *(code **)((int)param_3 + 0x2c) =
       QtMetaTypePrivate::
       IteratorOwner<__gnu_cxx::__normal_iterator<int_const*,std::vector<int,std::allocator<int>>>>
       ::destroy;
  *(code **)((int)param_3 + 0x30) =
       QtMetaTypePrivate::
       IteratorOwner<__gnu_cxx::__normal_iterator<int_const*,std::vector<int,std::allocator<int>>>>
       ::equal;
  *(code **)((int)param_3 + 0x34) =
       QtMetaTypePrivate::
       IteratorOwner<__gnu_cxx::__normal_iterator<int_const*,std::vector<int,std::allocator<int>>>>
       ::assign;
  return 1;
}
