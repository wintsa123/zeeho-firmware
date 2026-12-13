// 功能：功能未能确认；可见对 QRubberBand::setGeometry 的调用。
// 名称：FUN_418e5428
// 地址：0x418e5428
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e5428(int param_1)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;

  piVar3 = *(int **)(param_1 + 0x418);
  pcVar4 = *(code **)(*piVar3 + 0x34);
  iVar2 = FUN_41908924(param_1 + 0x3f0);
  if (iVar2 == 0) {
    bVar1 = FUN_418dc2e8(param_1 + 0x400);
    bVar1 = bVar1 ^ 1;
  }
  else {
    bVar1 = 0;
  }
  (*pcVar4)(piVar3,bVar1);
  QRubberBand::setGeometry(*(QRect **)(param_1 + 0x418));
  return;
}
