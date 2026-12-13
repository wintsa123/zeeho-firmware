// 功能：通过过程链接表转发对 std::__relocate_object_a 的调用。
// 名称：__relocate_object_a<Aws::Crt::JsonView,Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>
// 地址：0x2f65c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     __relocate_object_a<Aws::Crt::JsonView,Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>
               (JsonView *param_1,JsonView *param_2,StlAllocator *param_3)

{
  __relocate_object_a<Aws::Crt::JsonView,Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>
            (param_1,param_2,param_3);
  return;
}
