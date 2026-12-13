// 功能：功能未能确认；函数体调用了 FUN_414e1770。
// 名称：qGlobalPostedEventsCount
// 地址：0x41599916
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* qGlobalPostedEventsCount() */

int qGlobalPostedEventsCount(void)

{
  int iVar1;

  iVar1 = FUN_414e1770(1);
  return *(int *)(*(int *)(iVar1 + 0xc) + 4) - *(int *)(iVar1 + 0x14);
}
