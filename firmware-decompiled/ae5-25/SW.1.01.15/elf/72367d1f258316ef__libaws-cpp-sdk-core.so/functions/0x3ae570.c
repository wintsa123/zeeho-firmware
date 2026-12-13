// 功能：构造 unique_ptr 对象。
// 名称：unique_ptr<smithy::components::tracing::NoopHistogram,Aws::Deleter<smithy::components::tracing::NoopHistogram>,void>
// 地址：0x3ae570
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<smithy::components::tracing::Histogram,
   Aws::Deleter<smithy::components::tracing::Histogram>
   >::unique_ptr<smithy::components::tracing::NoopHistogram,
   Aws::Deleter<smithy::components::tracing::NoopHistogram>,
   void>(std::unique_ptr<smithy::components::tracing::NoopHistogram,
   Aws::Deleter<smithy::components::tracing::NoopHistogram> >&&) */

unique_ptr<smithy::components::tracing::Histogram,Aws::Deleter<smithy::components::tracing::Histogram>>
* __thiscall
std::
unique_ptr<smithy::components::tracing::Histogram,Aws::Deleter<smithy::components::tracing::Histogram>>
::
unique_ptr<smithy::components::tracing::NoopHistogram,Aws::Deleter<smithy::components::tracing::NoopHistogram>,void>
          (unique_ptr<smithy::components::tracing::Histogram,Aws::Deleter<smithy::components::tracing::Histogram>>
           *this,unique_ptr *param_1)

{
  Histogram *pHVar1;
  type *ptVar2;
  Deleter *pDVar3;

  pHVar1 = (Histogram *)
           unique_ptr<smithy::components::tracing::NoopHistogram,Aws::Deleter<smithy::components::tracing::NoopHistogram>>
           ::release((unique_ptr<smithy::components::tracing::NoopHistogram,Aws::Deleter<smithy::components::tracing::NoopHistogram>>
                      *)param_1);
  ptVar2 = (type *)unique_ptr<smithy::components::tracing::NoopHistogram,Aws::Deleter<smithy::components::tracing::NoopHistogram>>
                   ::get_deleter((unique_ptr<smithy::components::tracing::NoopHistogram,Aws::Deleter<smithy::components::tracing::NoopHistogram>>
                                  *)param_1);
  pDVar3 = forward<Aws::Deleter<smithy::components::tracing::NoopHistogram>>(ptVar2);
  __uniq_ptr_impl<smithy::components::tracing::Histogram,Aws::Deleter<smithy::components::tracing::Histogram>>
  ::__uniq_ptr_impl<Aws::Deleter<smithy::components::tracing::NoopHistogram>>
            ((__uniq_ptr_impl<smithy::components::tracing::Histogram,Aws::Deleter<smithy::components::tracing::Histogram>>
              *)this,pHVar1,pDVar3);
  return this;
}
