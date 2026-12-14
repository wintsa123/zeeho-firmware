// 功能：实现 __uninitialized_move_if_noexcept_a<std::pair<char,char>*,std::pair<char,char>*,std::allocator<std…：复制、移动或整理数据；调用 std::pair<char, char>*, std::allocator<std::pair<char, char> > >、std::pair<char,char>*,std::allocator<std::pair<char,char>>>、std::pair<char,c…
// 名称：__uninitialized_move_if_noexcept_a<std::pair<char,char>*,std::pair<char,char>*,std::allocator<std::pair<char,char>>>
// 地址：0x247f64
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x00247f88 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<char, char>* std::__uninitialized_move_if_noexcept_a<std::pair<char, char>*,
   std::pair<char, char>*, std::allocator<std::pair<char, char> > >(std::pair<char, char>*,
   std::pair<char, char>*, std::pair<char, char>*, std::allocator<std::pair<char, char> >&) */

pair * std::
       __uninitialized_move_if_noexcept_a<std::pair<char,char>*,std::pair<char,char>*,std::allocator<std::pair<char,char>>>
                 (pair *param_1,pair *param_2,pair *param_3,allocator *param_4)

{
  undefined4 uVar1;
  pair *ppVar2;

  __make_move_if_noexcept_iterator<std::pair<char,char>,std::move_iterator<std::pair<char,char>*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<std::pair<char,char>,std::move_iterator<std::pair<char,char>*>>
                    (param_2);
  ppVar2 = __uninitialized_copy_a<std::move_iterator<std::pair<char,char>*>,std::pair<char,char>*,std::pair<char,char>>
                     (uVar1,uVar1,param_3,param_4);
  return ppVar2;
}
