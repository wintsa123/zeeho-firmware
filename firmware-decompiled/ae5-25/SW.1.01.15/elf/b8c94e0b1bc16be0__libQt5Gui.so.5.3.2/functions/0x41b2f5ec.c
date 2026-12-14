// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextCharFormat::QTextCharFormat、QTextFormatCollection::indexForFormat、QTextFormat::~QTextFormat、QTextBlockFormat::QTextBlockFormat、FUN_41b2f5d4，读写参数对象字段。
// 名称：FUN_41b2f5ec
// 地址：0x41b2f5ec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2f5ec(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  QTextFormat *pQVar4;
  QTextBlockFormat aQStack_30 [8];
  QTextCharFormat aQStack_28 [8];

  pQVar4 = (QTextFormat *)(param_1 + 0x7c);
  uVar1 = *(undefined1 *)(param_1 + 0x50);
  *(undefined1 *)(param_1 + 0x78) = 0;
  *(undefined1 *)(param_1 + 0x50) = 0;
  QTextCharFormat::QTextCharFormat(aQStack_28);
  uVar2 = QTextFormatCollection::indexForFormat(pQVar4);
  *(undefined4 *)(param_1 + 0xa0) = uVar2;
  QTextFormat::~QTextFormat((QTextFormat *)aQStack_28);
  QTextBlockFormat::QTextBlockFormat(aQStack_30);
  uVar2 = QTextFormatCollection::indexForFormat(pQVar4);
  QTextCharFormat::QTextCharFormat(aQStack_28);
  uVar3 = QTextFormatCollection::indexForFormat(pQVar4);
  FUN_41b2f5d4(param_1,0,uVar2,uVar3,1);
  QTextFormat::~QTextFormat((QTextFormat *)aQStack_28);
  QTextFormat::~QTextFormat((QTextFormat *)aQStack_30);
  *(undefined1 *)(param_1 + 0x50) = uVar1;
  *(undefined1 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  FUN_41b3004c();
  return;
}
