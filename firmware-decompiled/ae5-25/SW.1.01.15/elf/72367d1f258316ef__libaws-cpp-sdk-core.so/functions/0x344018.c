// 功能：deque：返回起始迭代器。
// 名称：begin
// 地址：0x344018
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::deque<Aws::FileSystem::DirectoryEntry, std::allocator<Aws::FileSystem::DirectoryEntry>
   >::begin() */

undefined4 *
std::deque<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>::begin
          (void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = *(undefined4 *)(in_r1 + 0xc);
  uVar2 = *(undefined4 *)(in_r1 + 0x10);
  uVar3 = *(undefined4 *)(in_r1 + 0x14);
  *in_r0 = *(undefined4 *)(in_r1 + 8);
  in_r0[1] = uVar1;
  in_r0[2] = uVar2;
  in_r0[3] = uVar3;
  return in_r0;
}
