// 功能：实现 __asan_print_accumulated_stats：输出日志或调试信息；调用 FUN_000da378、FUN_000da3c8、FUN_000e39e4、FUN_000da460、FUN_000e799c，使用字符串 "Stats: StackDepot: %zd ids; %zdM allocated "，并访问全局量 DAT_0015ec70。
// 名称：__asan_print_accumulated_stats
// 地址：0xda6a0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __asan_print_accumulated_stats(void)

{
  undefined4 *puVar1;
  undefined1 auStack_120 [276];

  FUN_000da378(auStack_120);
  FUN_000da3c8(auStack_120);
  FUN_000e39e4(&DAT_0015ec70);
  FUN_000da460(auStack_120);
  puVar1 = (undefined4 *)FUN_000e799c();
  FUN_000e6ef0("Stats: StackDepot: %zd ids; %zdM allocated\n",*puVar1,(uint)puVar1[1] >> 0x14);
  FUN_0002fbd0();
  FUN_000e3a54(&DAT_0015ec70);
  return;
}
