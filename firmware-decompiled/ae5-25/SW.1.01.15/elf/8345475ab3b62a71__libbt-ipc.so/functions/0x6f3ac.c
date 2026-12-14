// 功能：分配下一个 GOEP 连接 ID（循环计数器）。
// 名称：goep_get_next_cid
// 地址：0x6f3ac
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* goep_get_next_cid() */

void goep_get_next_cid(void)

{
  short sVar1;

  if (*(ushort *)(_FUN_0006f3c4 + 0x6f3ba) < 0xfffe) {
    sVar1 = *(ushort *)(_FUN_0006f3c4 + 0x6f3ba) + 1;
  }
  else {
    sVar1 = 1;
  }
  *(short *)(_FUN_0006f3c4 + 0x6f3ba) = sVar1;
  return;
}
