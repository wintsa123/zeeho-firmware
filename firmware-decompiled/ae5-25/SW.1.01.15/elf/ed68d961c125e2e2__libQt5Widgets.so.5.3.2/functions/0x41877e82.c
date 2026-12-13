// 功能：功能未能确认；函数体调用了 FUN_418779a2。
// 名称：sizeHint
// 地址：0x41877e82
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBoxLayout::sizeHint() const */

void QBoxLayout::sizeHint(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(in_r1 + 4);
  if ((int)((uint)*(byte *)(iVar2 + 0xb0) << 0x1e) < 0) {
    FUN_418779a2(iVar2);
  }
  uVar1 = *(undefined4 *)(iVar2 + 0x88);
  *in_r0 = *(undefined4 *)(iVar2 + 0x84);
  in_r0[1] = uVar1;
  return;
}
