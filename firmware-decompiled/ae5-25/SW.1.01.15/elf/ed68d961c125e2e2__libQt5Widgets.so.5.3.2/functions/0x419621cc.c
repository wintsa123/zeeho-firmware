// 功能：功能未能确认；函数体调用了 FUN_419625d2、FUN_419627b4。
// 名称：scaleList
// 地址：0x419621cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemAnimation::scaleList() const */

void QGraphicsItemAnimation::scaleList(void)

{
  undefined4 *in_r0;
  int in_r1;
  int iVar1;
  int iVar2;

  *in_r0 = &QListData::shared_null;
  iVar1 = 0;
  while( true ) {
    iVar2 = *(int *)(in_r1 + 8);
    if (*(int *)(*(int *)(iVar2 + 0x44) + 0xc) - *(int *)(*(int *)(iVar2 + 0x44) + 8) <= iVar1)
    break;
    FUN_419625d2(iVar2 + 0x44,iVar1);
    FUN_419625d2(iVar2 + 0x40,iVar1);
    FUN_419627b4();
    iVar1 = iVar1 + 1;
  }
  return;
}
