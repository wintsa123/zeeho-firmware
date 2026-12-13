// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Crt::JsonView,Aws::Crt::JsonView>
// 地址：0x3ebaba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<Aws::Crt::JsonView>::construct<Aws::Crt::JsonView,
   Aws::Crt::JsonView>(Aws::Crt::JsonView*, Aws::Crt::JsonView&&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::Crt::JsonView>::construct<Aws::Crt::JsonView,Aws::Crt::JsonView>
          (new_allocator<Aws::Crt::JsonView> *this,JsonView *param_1,JsonView *param_2)

{
  JsonView *pJVar1;
  undefined4 *puVar2;

  pJVar1 = std::forward<Aws::Crt::JsonView>((type *)param_2);
  puVar2 = operator_new(4,param_1);
  *puVar2 = *(undefined4 *)pJVar1;
  return;
}
