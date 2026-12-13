// 功能：QGridLayout：设置 DefaultPositioning。
// 名称：setDefaultPositioning
// 地址：0x4187c054
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayout::setDefaultPositioning(int, Qt::Orientation) */

void QGridLayout::setDefaultPositioning
               (int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  if (param_3 == 1) {
    FUN_4187ca50(iVar2,1,param_2,1,param_4);
    bVar1 = *(byte *)(iVar2 + 0xc4) & 0xef;
  }
  else {
    FUN_4187ca50(iVar2,param_2,1,param_3,param_4);
    bVar1 = *(byte *)(iVar2 + 0xc4) | 0x10;
  }
  *(byte *)(iVar2 + 0xc4) = bVar1;
  return;
}
