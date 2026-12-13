// 功能：QGraphicsItemPrivate：重置 FocusProxy。
// 名称：resetFocusProxy
// 地址：0x419569e0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemPrivate::resetFocusProxy() */

void QGraphicsItemPrivate::resetFocusProxy(void)

{
  int in_r0;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int local_1c [2];

  local_1c[0] = *(int *)(in_r0 + 0x8c);
  iVar3 = *(int *)(local_1c[0] + 8);
  iVar1 = *(int *)(local_1c[0] + 0xc);
  puVar4 = (undefined4 *)(local_1c[0] + iVar3 * 4 + 0x10);
  for (iVar2 = 0; iVar2 < iVar1 - iVar3; iVar2 = iVar2 + 1) {
    *(undefined4 *)*puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 **)(in_r0 + 0x8c) = &QListData::shared_null;
  FUN_4195feca(local_1c);
  return;
}
