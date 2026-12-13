// 功能：功能未能确认；通过 *piVar1 + 0x30 处的函数指针间接调用。
// 名称：name
// 地址：0x41b002dc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIcon::name() const */

void QIcon::name(void)

{
  undefined4 *in_r0;
  undefined4 *in_r1;
  int *piVar1;

  if (((int *)*in_r1 == (int *)0x0) || (piVar1 = *(int **)*in_r1, piVar1 == (int *)0x0)) {
    *in_r0 = &QArrayData::shared_null;
  }
  else {
    (**(code **)(*piVar1 + 0x30))();
  }
  return;
}
