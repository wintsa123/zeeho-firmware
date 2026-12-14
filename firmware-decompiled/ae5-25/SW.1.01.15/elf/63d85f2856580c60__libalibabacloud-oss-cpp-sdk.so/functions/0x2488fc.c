// 功能：实现 uninitialized_copy<std::move_iterator<char*>,char*>：复制、移动或整理数据；调用 std::uninitialized_copy<std::move_iterator<char*>, char*>、std::uninitialized_copy<std::move_iterator<char*>,char*>、__uninitialized_copy<true>::__uninit_copy<std::move_iterator<char*>,char*>。
// 名称：uninitialized_copy<std::move_iterator<char*>,char*>
// 地址：0x2488fc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x00248912 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* char* std::uninitialized_copy<std::move_iterator<char*>, char*>(std::move_iterator<char*>,
   std::move_iterator<char*>, char*) */

char * std::uninitialized_copy<std::move_iterator<char*>,char*>
                 (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;

  pcVar1 = __uninitialized_copy<true>::__uninit_copy<std::move_iterator<char*>,char*>
                     (param_1,param_2,param_3);
  return pcVar1;
}
