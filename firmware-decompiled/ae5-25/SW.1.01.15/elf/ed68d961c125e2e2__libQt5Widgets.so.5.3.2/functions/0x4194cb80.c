// 功能：QTableWidget：设置 RowCount。
// 名称：setRowCount
// 地址：0x4194cb80
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::setRowCount(int) */

void __thiscall QTableWidget::setRowCount(QTableWidget *this,int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  piVar1 = (int *)FUN_4194f64c(*(undefined4 *)(*(int *)(this + 4) + 0x18c));
  if ((-1 < param_1) && (uVar3 = *(uint *)(piVar1[4] + 4), uVar3 != param_1)) {
    if ((int)uVar3 < param_1) {
      pcVar4 = *(code **)(*piVar1 + 0x78);
      iVar2 = param_1 - uVar3;
      param_1 = uVar3 & ~((int)uVar3 >> 0x1f);
    }
    else {
      pcVar4 = *(code **)(*piVar1 + 0x80);
      iVar2 = uVar3 - param_1;
    }
    uStack_14 = 0;
    local_18 = 0;
    uStack_1c = 0xffffffff;
    local_20 = 0xffffffff;
    (*pcVar4)(piVar1,param_1,iVar2,&local_20);
  }
  return;
}
