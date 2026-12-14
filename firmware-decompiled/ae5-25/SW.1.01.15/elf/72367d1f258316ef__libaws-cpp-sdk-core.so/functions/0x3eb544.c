// 功能：把一段 JsonView 从源区间异常安全地搬到未初始化目标：使用 move_if_noexcept 迭代器逐个构造，返回目标区间末尾。
// 名称：__uninitialized_move_if_noexcept_a<Aws::Crt::JsonView*,Aws::Crt::JsonView*,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>
// 地址：0x3eb544
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x003eb568 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Crt::JsonView* std::__uninitialized_move_if_noexcept_a<Aws::Crt::JsonView*,
   Aws::Crt::JsonView*, Aws::Crt::StlAllocator<Aws::Crt::JsonView> >(Aws::Crt::JsonView*,
   Aws::Crt::JsonView*, Aws::Crt::JsonView*, Aws::Crt::StlAllocator<Aws::Crt::JsonView>&) */

JsonView *
std::
__uninitialized_move_if_noexcept_a<Aws::Crt::JsonView*,Aws::Crt::JsonView*,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>
          (JsonView *param_1,JsonView *param_2,JsonView *param_3,StlAllocator *param_4)

{
  undefined4 uVar1;
  JsonView *pJVar2;

  __make_move_if_noexcept_iterator<Aws::Crt::JsonView,std::move_iterator<Aws::Crt::JsonView*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<Aws::Crt::JsonView,std::move_iterator<Aws::Crt::JsonView*>>
                    (param_2);
  pJVar2 = __uninitialized_copy_a<std::move_iterator<Aws::Crt::JsonView*>,Aws::Crt::JsonView*,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>
                     (uVar1,uVar1,param_3,param_4);
  return pJVar2;
}
