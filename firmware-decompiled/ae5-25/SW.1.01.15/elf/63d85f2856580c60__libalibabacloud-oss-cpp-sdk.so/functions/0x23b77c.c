// 功能：deque：返回尾后迭代器。
// 名称：end
// 地址：0x23b77c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::deque<long, std::allocator<long> >::end() */

undefined4 * std::deque<long,std::allocator<long>>::end(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = *(undefined4 *)(in_r1 + 0x1c);
  uVar2 = *(undefined4 *)(in_r1 + 0x20);
  uVar3 = *(undefined4 *)(in_r1 + 0x24);
  *in_r0 = *(undefined4 *)(in_r1 + 0x18);
  in_r0[1] = uVar1;
  in_r0[2] = uVar2;
  in_r0[3] = uVar3;
  return in_r0;
}
