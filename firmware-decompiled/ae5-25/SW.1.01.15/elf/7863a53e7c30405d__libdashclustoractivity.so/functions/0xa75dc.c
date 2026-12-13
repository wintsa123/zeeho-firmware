// 功能：通过过程链接表转发对 std::__copy_move::__copy_m 的调用。
// 名称：__copy_m<int>
// 地址：0xa75dc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

int * std::__copy_move<false,true,std::random_access_iterator_tag>::__copy_m<int>
                (int *param_1,int *param_2,int *param_3)

{
  int *piVar1;

  piVar1 = __copy_m<int>(param_1,param_2,param_3);
  return piVar1;
}
