// 功能：QStackedLayout：检查是否具有 HeightForWidth。
// 名称：hasHeightForWidth
// 地址：0x4187fa1c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStackedLayout::hasHeightForWidth() const */

int __thiscall QStackedLayout::hasHeightForWidth(QStackedLayout *this)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar4 = 0;
  iVar1 = (**(code **)(*(int *)this + 0x58))();
  while( true ) {
    if (iVar1 <= iVar4) {
      return 0;
    }
    piVar2 = (int *)(**(code **)(*(int *)this + 0x4c))(this,iVar4);
    if ((piVar2 != (int *)0x0) && (iVar3 = (**(code **)(*piVar2 + 0x24))(), iVar3 != 0)) break;
    iVar4 = iVar4 + 1;
  }
  return iVar3;
}
