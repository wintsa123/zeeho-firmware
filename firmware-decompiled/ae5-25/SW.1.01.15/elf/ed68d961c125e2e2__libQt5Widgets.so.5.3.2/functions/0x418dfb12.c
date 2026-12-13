// 功能：功能未能确认；可见对 minimumSizeHint 的调用。
// 名称：sizeHint
// 地址：0x418dfb12
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLabel::sizeHint() const */

void QLabel::sizeHint(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(in_r1 + 4);
  if (*(char *)(iVar2 + 0x134) == '\0') {
    minimumSizeHint();
  }
  uVar1 = *(undefined4 *)(iVar2 + 0x128);
  *in_r0 = *(undefined4 *)(iVar2 + 0x124);
  in_r0[1] = uVar1;
  return;
}
