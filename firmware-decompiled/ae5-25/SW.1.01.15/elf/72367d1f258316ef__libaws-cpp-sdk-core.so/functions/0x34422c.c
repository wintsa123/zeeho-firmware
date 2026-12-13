// 功能：交换两个值。
// 名称：swap<Aws::FileSystem::Directory*>
// 地址：0x34422c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<Aws::FileSystem::Directory*> >,
   std::is_move_constructible<Aws::FileSystem::Directory*>,
   std::is_move_assignable<Aws::FileSystem::Directory*> >::value, void>::type
   std::swap<Aws::FileSystem::Directory*>(Aws::FileSystem::Directory*&,
   Aws::FileSystem::Directory*&) */

void std::swap<Aws::FileSystem::Directory*>(Directory **param_1,Directory **param_2)

{
  type *ptVar1;
  Directory *local_c;

  ptVar1 = move<Aws::FileSystem::Directory*&>(param_1);
  local_c = *(Directory **)ptVar1;
  ptVar1 = move<Aws::FileSystem::Directory*&>(param_2);
  *param_1 = *(Directory **)ptVar1;
  ptVar1 = move<Aws::FileSystem::Directory*&>(&local_c);
  *param_2 = *(Directory **)ptVar1;
  return;
}
