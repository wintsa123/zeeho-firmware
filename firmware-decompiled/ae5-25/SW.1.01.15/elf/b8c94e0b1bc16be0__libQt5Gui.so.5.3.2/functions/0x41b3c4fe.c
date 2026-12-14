// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextTableCell::format、QTextFormat::QTextFormat、QTextFormat::~QTextFormat、QTextTableCell::row、QTextTableCell::column，读写参数对象字段，返回处理结果。
// 名称：FUN_41b3c4fe
// 地址：0x41b3c4fe
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b3c4fe(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QTextFormat aQStack_30 [8];
  QTextFormat aQStack_28 [12];

  QTextTableCell::format();
  QTextFormat::QTextFormat(aQStack_30,aQStack_28);
  QTextFormat::~QTextFormat(aQStack_28);
  iVar1 = QTextTableCell::row();
  iVar2 = QTextTableCell::column();
  iVar3 = *(int *)(*(int *)(param_2 + 0x78) +
                   (*(int *)(*(int *)(param_2 + 0x68) + 4) * iVar1 + iVar2) * 4 +
                  *(int *)(*(int *)(param_2 + 0x78) + 0xc));
  iVar4 = *(int *)(*(int *)(param_2 + 0x74) + iVar1 * 4 + *(int *)(*(int *)(param_2 + 0x74) + 0xc));
  iVar5 = *(int *)(*(int *)(param_2 + 0x70) + iVar2 * 4 + *(int *)(*(int *)(param_2 + 0x70) + 0xc));
  iVar1 = FUN_41b3c4bc(param_2,aQStack_30,0x4814);
  iVar2 = FUN_41b3c4bc(param_2,aQStack_30,0x4812);
  *param_1 = iVar1 + iVar5;
  param_1[1] = iVar2 + iVar3 + iVar4;
  QTextFormat::~QTextFormat(aQStack_30);
  return param_1;
}
