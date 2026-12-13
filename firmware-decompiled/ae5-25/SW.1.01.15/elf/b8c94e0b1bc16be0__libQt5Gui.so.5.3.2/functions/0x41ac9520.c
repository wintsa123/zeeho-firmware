// 功能：通过过程链接表转发对 std::__copy_move_backward::__copy_move_b 的调用。
// 名称：__copy_move_b<int>
// 地址：0x41ac9520
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * std::__copy_move_backward<true,true,std::random_access_iterator_tag>::__copy_move_b<int>
                (int *param_1,int *param_2,int *param_3)

{
  int *piVar1;

  piVar1 = __copy_move_b<int>(param_1,param_2,param_3);
  return piVar1;
}
