// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextCharFormat::QTextCharFormat、QTextBlock::length、FUN_41b46764、QTextFormat::~QTextFormat、QTextBlock::text，读写参数对象字段。
// 名称：FUN_41b46298
// 地址：0x41b46298
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b46298(int param_1,QTextBlock *param_2)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int iStack_20;
  QTextBlock *pQStack_1c;

  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)param_2;
  piVar2 = *(int **)(param_1 + 4);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 4);
  iStack_20 = param_1;
  pQStack_1c = param_2;
  QTextCharFormat::QTextCharFormat((QTextCharFormat *)&iStack_20);
  iVar1 = QTextBlock::length(param_2);
  FUN_41b46764(param_1 + 0x48,&iStack_20,iVar1 + -1);
  QTextFormat::~QTextFormat((QTextFormat *)&iStack_20);
  pcVar3 = *(code **)(*piVar2 + 0x30);
  QTextBlock::text();
  (*pcVar3)(piVar2,&iStack_20);
  FUN_41ad6ade(&iStack_20);
  FUN_41b45d28(param_1);
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  return;
}
