// 功能：QSequentialIterableImpl::getImpl 对 std::vector<unsigned char> 的特化：把关联迭代器数据（容器指针与索引/标志）写入 VariantData。
// 名称：getImpl<std::vector<unsigned_char,std::allocator<unsigned_char>>>
// 地址：0xb9e48
// 组件：libdashclustoractivity.so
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
