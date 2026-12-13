// 功能：GeneralDialog：初始化 BluetoothDialogElements。
// 名称：initBluetoothDialogElements
// 地址：0x112104
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* GeneralDialog::initBluetoothDialogElements() */

void __thiscall GeneralDialog::initBluetoothDialogElements(GeneralDialog *this)

{
  QVector *this_00;
  QString aQStack_58 [4];
  QString aQStack_54 [4];
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 local_34;

  local_50 = *(undefined4 *)(this + 0xbc);
  this_00 = (QVector *)(this + 0xbc);
  *(undefined4 **)(this + 0xbc) = &QArrayData::shared_null;
  QVector<TextElement>::QVector((QVector<TextElement> *)&local_40,this_00);
  QVector<TextElement>::~QVector((QVector<TextElement> *)&local_40);
  QVector<TextElement>::~QVector((QVector<TextElement> *)&local_50);
  local_50 = *(undefined4 *)(this + 0xc0);
  *(undefined4 **)(this + 0xc0) = &QArrayData::shared_null;
  QVector<LineElement>::QVector((QVector *)&local_40);
  QVector<LineElement>::~QVector((QVector<LineElement> *)&local_40);
  QVector<LineElement>::~QVector((QVector<LineElement> *)&local_50);
  local_50 = 0xa2;
  uStack_4c = 0x20;
  local_48 = 0x13b;
  uStack_44 = 0x39;
  QString::QString(aQStack_58,&DAT_0019a892);
  QString::QString(aQStack_54,"#FFFFFF");
  TextElement::TextElement
            ((TextElement *)&local_40,(QVector<TextElement> *)&local_50,aQStack_58,0x1a,0x84,
             aQStack_54);
  QVector<TextElement>::append((QVector<TextElement> *)this_00,(TextElement *)&local_40);
  TextElement::~TextElement((TextElement *)&local_40);
  QString::~QString(aQStack_54);
  QString::~QString(aQStack_58);
  local_50 = 0x18;
  uStack_4c = 0x4a;
  local_48 = 0x1c5;
  uStack_44 = 0x81;
  QString::QString(aQStack_58,"");
  QString::QString(aQStack_54,"#FFFFFF");
  TextElement::TextElement
            ((TextElement *)&local_40,(QVector<TextElement> *)&local_50,aQStack_58,0x18,0x84,
             aQStack_54);
  QVector<TextElement>::append((QVector<TextElement> *)this_00,(TextElement *)&local_40);
  TextElement::~TextElement((TextElement *)&local_40);
  QString::~QString(aQStack_54);
  QString::~QString(aQStack_58);
  local_50 = 0;
  uStack_4c = 0xc1;
  local_48 = 0xee;
  uStack_44 = 0xda;
  QString::QString(aQStack_58,&DAT_0019a8a5);
  QString::QString(aQStack_54,"#FF0000");
  TextElement::TextElement
            ((TextElement *)&local_40,(QVector<TextElement> *)&local_50,aQStack_58,0x1a,0x84,
             aQStack_54);
  QVector<TextElement>::append((QVector<TextElement> *)this_00,(TextElement *)&local_40);
  TextElement::~TextElement((TextElement *)&local_40);
  QString::~QString(aQStack_54);
  QString::~QString(aQStack_58);
  local_50 = 0xef;
  uStack_4c = 0xc1;
  local_48 = 0x1dd;
  uStack_44 = 0xda;
  QString::QString(aQStack_58,&DAT_0019a8b3);
  QString::QString(aQStack_54,"#FFFFFF");
  TextElement::TextElement
            ((TextElement *)&local_40,(QVector<TextElement> *)&local_50,aQStack_58,0x1a,0x84,
             aQStack_54);
  QVector<TextElement>::append((QVector<TextElement> *)this_00,(TextElement *)&local_40);
  TextElement::~TextElement((TextElement *)&local_40);
  QString::~QString(aQStack_54);
  QString::~QString(aQStack_58);
  local_40 = 4;
  uStack_3c = 0xa2;
  local_38 = 0x1d9;
  local_34 = 0xa2;
  QVector<LineElement>::append((QVector<LineElement> *)(this + 0xc0),(LineElement *)&local_40);
  local_38 = 0xee;
  local_40 = 0xee;
  uStack_3c = 0xb8;
  local_34 = 0xe3;
  QVector<LineElement>::append((QVector<LineElement> *)(this + 0xc0),(LineElement *)&local_40);
  return;
}
