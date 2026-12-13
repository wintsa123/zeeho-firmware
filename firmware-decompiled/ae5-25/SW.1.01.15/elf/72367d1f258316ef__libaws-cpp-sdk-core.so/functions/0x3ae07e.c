// 功能：构造 unique_ptr 对象。
// 名称：unique_ptr
// 地址：0x3ae07e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<smithy::components::tracing::MeterProvider,
   Aws::Deleter<smithy::components::tracing::MeterProvider>
   >::unique_ptr(std::unique_ptr<smithy::components::tracing::MeterProvider,
   Aws::Deleter<smithy::components::tracing::MeterProvider> >&&) */

unique_ptr<smithy::components::tracing::MeterProvider,Aws::Deleter<smithy::components::tracing::MeterProvider>>
* __thiscall
std::
unique_ptr<smithy::components::tracing::MeterProvider,Aws::Deleter<smithy::components::tracing::MeterProvider>>
::unique_ptr(unique_ptr<smithy::components::tracing::MeterProvider,Aws::Deleter<smithy::components::tracing::MeterProvider>>
             *this,unique_ptr *param_1)

{
  MeterProvider *pMVar1;
  type *ptVar2;
  Deleter *pDVar3;

  pMVar1 = (MeterProvider *)
           release((unique_ptr<smithy::components::tracing::MeterProvider,Aws::Deleter<smithy::components::tracing::MeterProvider>>
                    *)param_1);
  ptVar2 = (type *)get_deleter((unique_ptr<smithy::components::tracing::MeterProvider,Aws::Deleter<smithy::components::tracing::MeterProvider>>
                                *)param_1);
  pDVar3 = forward<Aws::Deleter<smithy::components::tracing::MeterProvider>>(ptVar2);
  __uniq_ptr_impl<smithy::components::tracing::MeterProvider,Aws::Deleter<smithy::components::tracing::MeterProvider>>
  ::__uniq_ptr_impl<Aws::Deleter<smithy::components::tracing::MeterProvider>>
            ((__uniq_ptr_impl<smithy::components::tracing::MeterProvider,Aws::Deleter<smithy::components::tracing::MeterProvider>>
              *)this,pMVar1,pDVar3);
  return this;
}
