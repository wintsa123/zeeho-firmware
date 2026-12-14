// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b2e3e4、QTextFrame::firstPosition、FUN_41b2742e、QTextFrame::lastPosition、QTextFrame::iterator::iterator，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b36f5a
// 地址：0x41b36f5a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

iterator * FUN_41b36f5a(iterator *param_1,int param_2,undefined4 param_3)

{
  QTextFrame *this;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QTextFrame *this_00;
  QTextFrame *pQVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;

  this = (QTextFrame *)FUN_41b2e3e4(*(undefined4 *)(param_2 + 0x4c));
  iVar7 = *(int *)(param_2 + 0x4c);
  iVar9 = iVar7 + 0x9c;
  uVar1 = QTextFrame::firstPosition();
  iVar2 = FUN_41b2742e(iVar9,uVar1,0);
  iVar3 = QTextFrame::lastPosition(this);
  iVar4 = FUN_41b2742e(iVar9,iVar3 + 1,0);
  iVar9 = FUN_41b2742e(iVar9,param_3,0);
  iVar10 = *(int *)(iVar7 + 0x9c);
  piVar8 = (int *)(iVar9 * 0x3c + iVar10);
  iVar7 = piVar8[4];
  iVar3 = iVar9;
  while (iVar5 = *piVar8, iVar5 != 0) {
    piVar8 = (int *)(iVar5 * 0x3c + iVar10);
    if (piVar8[2] == iVar3) {
      iVar7 = iVar7 + piVar8[4] + piVar8[7];
    }
    iVar3 = iVar5;
  }
  QTextFrame::iterator::iterator(param_1,this,iVar9,iVar2,iVar4);
  this_00 = (QTextFrame *)FUN_41b2e422(*(undefined4 *)(param_2 + 0x4c),iVar7);
  if (this != this_00) {
    while (pQVar6 = (QTextFrame *)QTextFrame::parentFrame(this_00), this != pQVar6) {
      this_00 = (QTextFrame *)QTextFrame::parentFrame(this_00);
    }
    *(QTextFrame **)(param_1 + 0xc) = this_00;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return param_1;
}
