// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextTableCell::row、QTextTableCell::rowSpan、QTextTableCell::column、QTextTableCell::columnSpan、VectorSignedToFloat，读写参数对象字段，返回处理结果。
// 名称：FUN_41b35e14
// 地址：0x41b35e14
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

float FUN_41b35e14(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint in_fpscr;
  float fVar9;

  iVar1 = QTextTableCell::row();
  iVar2 = QTextTableCell::rowSpan();
  iVar3 = QTextTableCell::column();
  iVar4 = QTextTableCell::columnSpan();
  iVar6 = *(int *)(param_1 + 0x70);
  iVar8 = *(int *)(iVar6 + iVar3 * 4 + *(int *)(iVar6 + 0xc));
  iVar5 = *(int *)(param_1 + 0x74);
  iVar2 = iVar1 + iVar2 + -1;
  iVar7 = *(int *)(iVar5 + iVar1 * 4 + *(int *)(iVar5 + 0xc));
  fVar9 = (float)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
  VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
  iVar1 = iVar3 + iVar4 + -1;
  VectorSignedToFloat((*(int *)(*(int *)(param_1 + 0x68) + iVar1 * 4 +
                               *(int *)(*(int *)(param_1 + 0x68) + 0xc)) +
                      *(int *)(iVar6 + iVar1 * 4 + *(int *)(iVar6 + 0xc))) - iVar8,
                      (byte)(in_fpscr >> 0x16) & 3);
  VectorSignedToFloat((*(int *)(*(int *)(param_1 + 0x6c) + iVar2 * 4 +
                               *(int *)(*(int *)(param_1 + 0x6c) + 0xc)) +
                      *(int *)(iVar5 + iVar2 * 4 + *(int *)(iVar5 + 0xc))) - iVar7,
                      (byte)(in_fpscr >> 0x16) & 3);
  return fVar9 * 0.015625;
}
