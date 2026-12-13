// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a2<true,char*,char*>
// 地址：0x2494f2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* char* std::__copy_move_a2<true, char*, char*>(char*, char*, char*) */

char * std::__copy_move_a2<true,char*,char*>(char *param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  pcVar1 = __niter_base<char*>(param_1);
  pcVar2 = __niter_base<char*>(local_18);
  pcVar3 = __niter_base<char*>(local_1c);
  pcVar1 = __copy_move_a<true,char*,char*>(pcVar1,pcVar2,pcVar3);
  pcVar1 = __niter_wrap<char*>(&local_1c,pcVar1);
  return pcVar1;
}
