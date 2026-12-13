// 功能：通过过程链接表转发对 std::__relocate_a_1 的调用。
// 名称：__relocate_a_1<Aws::Crt::JsonView*,Aws::Crt::JsonView*,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>
// 地址：0x2fb8d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

JsonView *
std::
__relocate_a_1<Aws::Crt::JsonView*,Aws::Crt::JsonView*,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>
          (JsonView *param_1,JsonView *param_2,JsonView *param_3,StlAllocator *param_4)

{
  JsonView *pJVar1;

  pJVar1 = __relocate_a_1<Aws::Crt::JsonView*,Aws::Crt::JsonView*,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>
                     (param_1,param_2,param_3,param_4);
  return pJVar1;
}
