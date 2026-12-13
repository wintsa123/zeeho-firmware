// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f7ace
// 地址：0xf7ace
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000f7b0a) */
/* WARNING: Removing unreachable block (ram,0x000f7afe) */

undefined4 FUN_000f7ace(void)

{
  (*(code *)0xfc)(0,0x13f,1,0x85);
  thunk_EXT_FUN_10002b7e();
  return 0;
}
