// 功能：就地重定位单个 JsonView：在目标位置 move 构造元素，再调用旧元素析构，返回目标指针，用于 vector 搬移。
// 名称：__relocate_object_a<Aws::Crt::JsonView,Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>
// 地址：0x3ec3ae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<Aws::Crt::JsonView, Aws::Crt::JsonView,
   Aws::Crt::StlAllocator<Aws::Crt::JsonView> >(Aws::Crt::JsonView*, Aws::Crt::JsonView*,
   Aws::Crt::StlAllocator<Aws::Crt::JsonView>&) */

void std::
     __relocate_object_a<Aws::Crt::JsonView,Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>
               (JsonView *param_1,JsonView *param_2,StlAllocator *param_3)

{
  type *ptVar1;
  JsonView *pJVar2;

  ptVar1 = move<Aws::Crt::JsonView&>(param_2);
  allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::JsonView>>::
  construct<Aws::Crt::JsonView,Aws::Crt::JsonView>(param_3,param_1,(JsonView *)ptVar1);
  pJVar2 = __addressof<Aws::Crt::JsonView>(param_2);
  allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::JsonView>>::destroy<Aws::Crt::JsonView>
            (param_3,pJVar2);
  return;
}
