// 功能：功能未能确认；写入全局状态 0x2000573e；可见更新备份索引状态。
// 名称：FUN_08024170
// 地址：0x8024170
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08024170(void)

{
  undefined4 in_r3;
  undefined1 *puVar1;

  puVar1 = (undefined1 *)(uint)DAT_2000576b;
  if (puVar1 == (undefined1 *)0x1) {
    puVar1 = &DAT_20005734;
    DAT_2000573e = 1;
  }
  FUN_080240ac(6,3,1,puVar1,in_r3);
  return;
}
