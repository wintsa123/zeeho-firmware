// 功能：QSequentialIterableImpl::getImpl<std::vector<int>>：把容器指针第 0 个字、索引与类型标记组装成 VariantData 写回 this。
// 名称：getImpl<std::vector<int,std::allocator<int>>>
// 地址：0x636c2
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::VariantData
   QtMetaTypePrivate::QSequentialIterableImpl::getImpl<std::vector<int, std::allocator<int> >
   >(void* const*, int, unsigned int) */

void __thiscall
QtMetaTypePrivate::QSequentialIterableImpl::getImpl<std::vector<int,std::allocator<int>>>
          (QSequentialIterableImpl *this,void **param_1,int param_2,uint param_3)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)*param_1;
  *(uint *)(this + 8) = param_3;
  *(int *)this = param_2;
  *(undefined4 *)(this + 4) = uVar1;
  return;
}
