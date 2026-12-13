// 功能：功能未能确认；函数体调用了 FUN_418798bc。
// 名称：sizeHint
// 地址：0x41879968
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFormLayout::sizeHint() const */

void QFormLayout::sizeHint(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(in_r1 + 4);
  if ((*(int *)(iVar2 + 0xb0) < 0) || (*(int *)(iVar2 + 0xb4) < 0)) {
    FUN_418798bc(iVar2);
  }
  uVar1 = *(undefined4 *)(iVar2 + 0xb4);
  *in_r0 = *(undefined4 *)(iVar2 + 0xb0);
  in_r0[1] = uVar1;
  return;
}
