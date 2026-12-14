// 功能：缓存模式页 actor 的下一个页回调：下标递增，超过页数返回 NULL，否则返回页数组中下一项。
// 名称：cache_next_page
// 地址：0xc04d4eb8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cache_next_page(int *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = param_1[7];
  if (iVar2 == param_1[5]) {
    uVar1 = 0;
  }
  else {
    param_1[7] = iVar2 + 1;
    uVar1 = *(undefined4 *)(*param_1 + iVar2 * 4);
  }
  return uVar1;
}
