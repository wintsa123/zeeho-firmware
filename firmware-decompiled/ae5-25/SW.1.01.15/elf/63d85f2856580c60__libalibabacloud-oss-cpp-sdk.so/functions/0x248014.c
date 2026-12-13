// 功能：功能未能确认。
// 名称：__uninitialized_copy_a<std::move_iterator<char*>,char*,char>
// 地址：0x248014
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x00248028 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* char* std::__uninitialized_copy_a<std::move_iterator<char*>, char*,
   char>(std::move_iterator<char*>, std::move_iterator<char*>, char*, std::allocator<char>&) */

char * std::__uninitialized_copy_a<std::move_iterator<char*>,char*,char>
                 (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;

  pcVar1 = uninitialized_copy<std::move_iterator<char*>,char*>(param_1,param_2,param_3);
  return pcVar1;
}
