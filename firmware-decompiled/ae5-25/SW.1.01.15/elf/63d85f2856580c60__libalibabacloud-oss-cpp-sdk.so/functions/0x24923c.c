// 功能：将输入区间的元素复制到目标区间。
// 名称：copy<std::move_iterator<char*>,char*>
// 地址：0x24923c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* char* std::copy<std::move_iterator<char*>, char*>(std::move_iterator<char*>,
   std::move_iterator<char*>, char*) */

char * std::copy<std::move_iterator<char*>,char*>
                 (undefined4 param_1,undefined4 param_2,char *param_3)

{
  char *pcVar1;
  char *pcVar2;

  pcVar1 = (char *)__miter_base<char*>(param_1);
  pcVar2 = (char *)__miter_base<char*>(param_2);
  pcVar1 = __copy_move_a2<true,char*,char*>(pcVar1,pcVar2,param_3);
  return pcVar1;
}
