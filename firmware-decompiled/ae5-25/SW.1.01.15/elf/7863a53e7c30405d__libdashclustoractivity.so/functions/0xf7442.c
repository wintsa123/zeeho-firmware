// 功能：QtMetaTypePrivate::QSequentialIterableImpl::getImpl<std::vector<int>>：迭代取值实现；从 param_1 指向的 vector 数据取首元素指针，把索引 param_2 与元素类型 param_3 写入输出 VariantData（this+0/+4/+8）。
// 名称：getImpl<std::vector<int,std::allocator<int>>>
// 地址：0xf7442
// 组件：libdashclustoractivity.so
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
