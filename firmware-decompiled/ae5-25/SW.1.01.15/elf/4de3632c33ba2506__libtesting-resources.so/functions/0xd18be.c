// 功能：转发到 __uninitialized_copy<true>::__uninit_copy，把源迭代器区间搬到未初始化 char* 存储并返回尾指针。
// 名称：uninitialized_copy<std::move_iterator<char**>,char**>
// 地址：0xd18be
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000d18d4 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* char** std::uninitialized_copy<std::move_iterator<char**>, char**>(std::move_iterator<char**>,
   std::move_iterator<char**>, char**) */

char ** std::uninitialized_copy<std::move_iterator<char**>,char**>
                  (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char **ppcVar1;

  ppcVar1 = __uninitialized_copy<true>::__uninit_copy<std::move_iterator<char**>,char**>
                      (param_1,param_2,param_3);
  return ppcVar1;
}
