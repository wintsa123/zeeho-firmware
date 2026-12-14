// 功能：JsonView 区间整体重定位分派：根据元素类型是否可平凡重定位选择 _S_relocate 路径，返回搬移后的目标末尾。
// 名称：__relocate_a<Aws::Crt::JsonView*,Aws::Crt::JsonView*,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>
// 地址：0x3ebf44
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Crt::JsonView* std::__relocate_a<Aws::Crt::JsonView*, Aws::Crt::JsonView*,
   Aws::Crt::StlAllocator<Aws::Crt::JsonView> >(Aws::Crt::JsonView*, Aws::Crt::JsonView*,
   Aws::Crt::JsonView*, Aws::Crt::StlAllocator<Aws::Crt::JsonView>&) */

JsonView *
std::
__relocate_a<Aws::Crt::JsonView*,Aws::Crt::JsonView*,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>
          (JsonView *param_1,JsonView *param_2,JsonView *param_3,StlAllocator *param_4)

{
  JsonView *pJVar1;
  JsonView *pJVar2;
  JsonView *pJVar3;

  pJVar1 = __niter_base<Aws::Crt::JsonView*>(param_1);
  pJVar2 = __niter_base<Aws::Crt::JsonView*>(param_2);
  pJVar3 = __niter_base<Aws::Crt::JsonView*>(param_3);
  pJVar1 = __relocate_a_1<Aws::Crt::JsonView*,Aws::Crt::JsonView*,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>
                     (pJVar1,pJVar2,pJVar3,param_4);
  return pJVar1;
}
