// 功能：对可平凡重定位的 JsonView 区间执行整体搬移：调用 _S_relocate 将元素从旧存储复制到新存储并返回新末端，旧对象保持可析构状态。
// 名称：_S_do_relocate
// 地址：0x3ebb46
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::Crt::JsonView, Aws::Crt::StlAllocator<Aws::Crt::JsonView>
   >::_S_do_relocate(Aws::Crt::JsonView*, Aws::Crt::JsonView*, Aws::Crt::JsonView*,
   Aws::Crt::StlAllocator<Aws::Crt::JsonView>&, std::integral_constant<bool, true>) */

JsonView *
std::vector<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>::_S_do_relocate
          (JsonView *param_1,JsonView *param_2,JsonView *param_3,StlAllocator *param_4)

{
  JsonView *pJVar1;

  pJVar1 = __relocate_a<Aws::Crt::JsonView*,Aws::Crt::JsonView*,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>
                     (param_1,param_2,param_3,param_4);
  return pJVar1;
}
