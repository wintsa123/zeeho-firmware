// 功能：从 vector<int> 取出指定下标的元素，构造 Qt 变体数据（索引、元素值、类型号）。
// 名称：getImpl<std::vector<int,std::allocator<int>>>
// 地址：0x27b82
// 组件：libdashclustormodule.so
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
