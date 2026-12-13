// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_m<int>
// 地址：0x3d95a
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* int* std::__copy_move<false, true, std::random_access_iterator_tag>::__copy_m<int>(int const*,
   int const*, int*) */

int * std::__copy_move<false,true,std::random_access_iterator_tag>::__copy_m<int>
                (int *param_1,int *param_2,int *param_3)

{
  if (param_2 != param_1) {
    param_3 = memmove(param_3,param_1,(int)param_2 - (int)param_1);
  }
  return (int *)((int)param_3 + ((int)param_2 - (int)param_1));
}
