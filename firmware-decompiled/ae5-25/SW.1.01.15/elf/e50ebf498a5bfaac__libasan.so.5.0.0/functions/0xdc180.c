// 功能：功能未能确认；可见将 1 写入 DAT_0015ee40 的操作。
// 名称：FUN_000dc180
// 地址：0xdc180
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000dc180(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  DAT_0015ee40 = 1;
  FUN_000e6f10("FATAL: %s: internal allocator is out of memory trying to allocate 0x%zx bytes\n",
               DAT_0012f958,param_1,&DAT_0012f958,param_4);
                    /* WARNING: Subroutine does not return */
  FUN_000ed68c();
}
