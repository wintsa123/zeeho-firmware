// 功能：QLayout：判断是否为 Empty。
// 名称：isEmpty
// 地址：0x4187d084
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayout::isEmpty() const */

undefined4 QLayout::isEmpty(void)

{
  int *in_r0;
  int *piVar1;
  int iVar2;

  piVar1 = (int *)(**(code **)(*in_r0 + 0x4c))();
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 1;
    }
    iVar2 = (**(code **)(*piVar1 + 0x20))();
    if (iVar2 == 0) break;
    piVar1 = (int *)(**(code **)(*in_r0 + 0x4c))();
  }
  return 0;
}
