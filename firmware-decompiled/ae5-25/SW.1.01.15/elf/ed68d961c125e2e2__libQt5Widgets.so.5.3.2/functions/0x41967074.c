// 功能：功能未能确认；函数体调用了 FUN_4195ffbe、FUN_4195ff1a。
// 名称：mouseGrabberItem
// 地址：0x41967074
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::mouseGrabberItem() const */

undefined4 QGraphicsScene::mouseGrabberItem(void)

{
  int in_r0;
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(in_r0 + 4);
  iVar4 = iVar5 + 0xd0;
  iVar1 = FUN_4195ffbe(iVar4);
  if (iVar1 == 0) {
    iVar1 = *(int *)(iVar5 + 0xd0);
    puVar2 = (undefined4 *)FUN_4195ff1a(iVar4,(*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8)) + -1);
    uVar3 = *puVar2;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
