// 功能：逐元素重定位 JsonView 区间：循环调用 __relocate_object_a 对每个元素 move 构造并销毁旧对象，返回新存储尾指针。
// 名称：__relocate_a_1<Aws::Crt::JsonView*,Aws::Crt::JsonView*,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>
// 地址：0x3ec176
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Crt::JsonView* std::__relocate_a_1<Aws::Crt::JsonView*, Aws::Crt::JsonView*,
   Aws::Crt::StlAllocator<Aws::Crt::JsonView> >(Aws::Crt::JsonView*, Aws::Crt::JsonView*,
   Aws::Crt::JsonView*, Aws::Crt::StlAllocator<Aws::Crt::JsonView>&) */

JsonView *
std::
__relocate_a_1<Aws::Crt::JsonView*,Aws::Crt::JsonView*,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>
          (JsonView *param_1,JsonView *param_2,JsonView *param_3,StlAllocator *param_4)

{
  JsonView *pJVar1;
  JsonView *pJVar2;
  JsonView *local_1c;
  JsonView *local_14;

  local_14 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 4) {
    pJVar1 = __addressof<Aws::Crt::JsonView>(local_14);
    pJVar2 = __addressof<Aws::Crt::JsonView>(local_1c);
    __relocate_object_a<Aws::Crt::JsonView,Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>
              (pJVar1,pJVar2,param_4);
    local_14 = local_14 + 4;
  }
  return local_14;
}
