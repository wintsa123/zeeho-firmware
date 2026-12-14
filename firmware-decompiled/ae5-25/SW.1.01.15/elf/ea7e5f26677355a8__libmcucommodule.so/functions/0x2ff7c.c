// 功能：为当前字节迭代位置组装三字记录，在 +4 写迭代器所指地址，两侧保存调用方传入的类型和标志。
// 名称：getImpl<std::vector<unsigned_char,std::allocator<unsigned_char>>>
// 地址：0x2ff7c
// 组件：libmcucommodule.so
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
