// 功能：功能未能确认。
// 名称：__uninit_copy<std::move_iterator<char*>,char*>
// 地址：0x248eee
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x00248f00 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* char* std::__uninitialized_copy<true>::__uninit_copy<std::move_iterator<char*>,
   char*>(std::move_iterator<char*>, std::move_iterator<char*>, char*) */

char * std::__uninitialized_copy<true>::__uninit_copy<std::move_iterator<char*>,char*>
                 (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;

  pcVar1 = copy<std::move_iterator<char*>,char*>(param_1,param_2,param_3);
  return pcVar1;
}
