// 功能：读取 swap_cache_async。
// 名称：read_swap_cache_async
// 地址：0xc0486da4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 read_swap_cache_async(void)

{
  undefined4 uVar1;
  char cStack_9;

  uVar1 = __read_swap_cache_async();
  if (cStack_9 == '\0') {
    return uVar1;
  }
  swap_readpage();
  return uVar1;
}
