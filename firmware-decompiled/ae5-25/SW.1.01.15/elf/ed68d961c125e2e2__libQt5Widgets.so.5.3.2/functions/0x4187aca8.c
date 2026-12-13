// 功能：功能未能确认；函数体调用了 FUN_4187c7e8。
// 名称：itemAt
// 地址：0x4187aca8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayout::itemAt(int) const */

undefined4 __thiscall QGridLayout::itemAt(QGridLayout *this,int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(*(int *)(this + 4) + 0x94);
  if (param_1 < *(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8)) {
    puVar1 = (undefined4 *)FUN_4187c7e8(*(int *)(this + 4) + 0x94);
    uVar2 = *(undefined4 *)*puVar1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
