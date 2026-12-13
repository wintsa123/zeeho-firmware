// 功能：功能未能确认；函数体调用了 FUN_000295ac、FUN_0004e20a。
// 名称：FUN_0004e3fa
// 地址：0x4e3fa
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0004e3fa(int param_1)

{
  if (*(int *)(param_1 + 0x40) == 0) {
    FUN_000295ac(9,3,"pcy_cache.c",0xfb);
    FUN_0004e20a(param_1);
    FUN_000295ac(10,3,"pcy_cache.c",0xfd);
  }
  return *(undefined4 *)(param_1 + 0x40);
}
