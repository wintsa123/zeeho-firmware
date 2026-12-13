// 功能：通过过程链接表转发对 std::__copy_move::__copy_m 的调用。
// 名称：__copy_m<testing::Environment*>
// 地址：0x97ebc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

Environment **
std::__copy_move<true,true,std::random_access_iterator_tag>::__copy_m<testing::Environment*>
          (Environment **param_1,Environment **param_2,Environment **param_3)

{
  Environment **ppEVar1;

  ppEVar1 = __copy_m<testing::Environment*>(param_1,param_2,param_3);
  return ppEVar1;
}
