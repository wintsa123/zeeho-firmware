// 功能：QSequentialIterableImpl::getImpl：由迭代器所指数组首地址取值，组装并返回 VariantData（类型、数据指针与类型标志）。
// 名称：getImpl<std::vector<unsigned_char,std::allocator<unsigned_char>>>
// 地址：0x3685c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::VariantData
   QtMetaTypePrivate::QSequentialIterableImpl::getImpl<std::vector<unsigned char,
   std::allocator<unsigned char> > >(void* const*, int, unsigned int) */

void __thiscall
QtMetaTypePrivate::QSequentialIterableImpl::
getImpl<std::vector<unsigned_char,std::allocator<unsigned_char>>>
          (QSequentialIterableImpl *this,void **param_1,int param_2,uint param_3)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)*param_1;
  *(uint *)(this + 8) = param_3;
  *(int *)this = param_2;
  *(undefined4 *)(this + 4) = uVar1;
  return;
}
