// 功能：调用 __lsan_default_options 并返回其结果。
// 名称：FUN_000ef470
// 地址：0xef470
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000ef47e) */

undefined4 FUN_000ef470(void)

{
  undefined4 uVar1;

  uVar1 = __lsan_default_options();
  return uVar1;
}
