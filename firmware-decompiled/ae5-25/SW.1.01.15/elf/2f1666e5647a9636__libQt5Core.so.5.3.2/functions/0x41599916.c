// 功能：实现 qGlobalPostedEventsCount：检查条件或比较数据并返回判断结果；调用 FUN_414e1770，返回处理结果。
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
