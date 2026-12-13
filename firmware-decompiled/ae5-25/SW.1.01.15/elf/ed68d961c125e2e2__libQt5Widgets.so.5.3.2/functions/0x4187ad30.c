// 功能：功能未能确认；函数体调用了 FUN_4187c7e8。
// 名称：getItemPosition
// 地址：0x4187ad30
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayout::getItemPosition(int, int*, int*, int*, int*) const */

void __thiscall
QGridLayout::getItemPosition
          (QGridLayout *this,int param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(this + 4);
  if (param_1 < *(int *)(*(int *)(iVar5 + 0x94) + 0xc) - *(int *)(*(int *)(iVar5 + 0x94) + 8)) {
    piVar1 = (int *)FUN_4187c7e8(iVar5 + 0x94);
    iVar4 = *piVar1;
    iVar2 = *(int *)(iVar4 + 0xc);
    iVar3 = *(int *)(iVar4 + 0x10);
    if (iVar2 < 0) {
      iVar2 = *(int *)(iVar5 + 0x70) + -1;
    }
    if (iVar3 < 0) {
      iVar3 = *(int *)(iVar5 + 0x74) + -1;
    }
    *param_2 = *(int *)(iVar4 + 4);
    *param_3 = *(int *)(iVar4 + 8);
    *param_4 = (iVar2 - *param_2) + 1;
    *param_5 = (iVar3 - *param_3) + 1;
  }
  return;
}
