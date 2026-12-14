// 功能：用 std::allocate_shared 为 Aws::Client::DefaultRetryStrategy 一次性分配控制块与对象并构造返回 shared_ptr
// 名称：allocate_shared<Aws::Client::DefaultRetryStrategy,std::allocator<Aws::Client::DefaultRetryStrategy>,int,int>
// 地址：0x332d88
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Client::DefaultRetryStrategy>
   std::allocate_shared<Aws::Client::DefaultRetryStrategy,
   std::allocator<Aws::Client::DefaultRetryStrategy>, int,
   int>(std::allocator<Aws::Client::DefaultRetryStrategy> const&, int&&, int&&) */

allocator *
std::
allocate_shared<Aws::Client::DefaultRetryStrategy,std::allocator<Aws::Client::DefaultRetryStrategy>,int,int>
          (allocator *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  type *in_r3;

  piVar1 = forward<int>((type *)param_3);
  piVar2 = forward<int>(in_r3);
  shared_ptr<Aws::Client::DefaultRetryStrategy>::
  shared_ptr<std::allocator<Aws::Client::DefaultRetryStrategy>,int,int>
            ((shared_ptr<Aws::Client::DefaultRetryStrategy> *)param_1,param_2,piVar1,piVar2);
  return param_1;
}
