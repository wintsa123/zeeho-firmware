// 功能：QSequentialIterableImpl::getImpl<QList<int>>：把元素索引、源 QList 数据指针与类型值写入返回的 VariantData 三字段。
// 名称：getImpl<QList<int>>
// 地址：0x41fee62c
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::VariantData QtMetaTypePrivate::QSequentialIterableImpl::getImpl<QList<int>
   >(void* const*, int, unsigned int) */

void __thiscall
QtMetaTypePrivate::QSequentialIterableImpl::getImpl<QList<int>>
          (QSequentialIterableImpl *this,void **param_1,int param_2,uint param_3)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)*param_1;
  *(uint *)(this + 8) = param_3;
  *(int *)this = param_2;
  *(undefined4 *)(this + 4) = uVar1;
  return;
}
