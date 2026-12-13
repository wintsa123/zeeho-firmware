// 功能：通过过程链接表转发对 std::__copy_move_backward::__copy_move_b 的调用。
// 名称：__copy_move_b<char>
// 地址：0x1673a4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

char * std::__copy_move_backward<true,true,std::random_access_iterator_tag>::__copy_move_b<char>
                 (char *param_1,char *param_2,char *param_3)

{
  char *pcVar1;

  pcVar1 = __copy_move_b<char>(param_1,param_2,param_3);
  return pcVar1;
}
