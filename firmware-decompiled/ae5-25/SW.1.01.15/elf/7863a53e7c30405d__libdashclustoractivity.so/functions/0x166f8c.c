// 功能：初始化列表项基础样式：写入选中黄色 #FAF051、三种 Alibaba PuHuiTi 字体（字号 0x1a/0x20/0x14）、#00000/#FFFFFF 颜色及 0x78–0x90 的尺寸字段。
// 名称：SetFirstBaseStyle
// 地址：0x166f8c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtFindDevice::SetFirstBaseStyle(ItemStyle*) */

BtFindDevice * __thiscall BtFindDevice::SetFirstBaseStyle(BtFindDevice *this,ItemStyle *param_1)

{
  QString aQStack_24 [4];
  QColor aQStack_20 [16];

  if (param_1 != (ItemStyle *)0x0) {
    QColor::QColor(aQStack_20,"#FAF051");
    QColor::operator=((QColor *)param_1,aQStack_20);
    QColor::QColor(aQStack_20,2);
    QColor::operator=((QColor *)(param_1 + 0x10),aQStack_20);
    QString::QString(aQStack_24,"Alibaba PuHuiTi");
    MakeFont(aQStack_20,aQStack_24,0x1a,0x41);
    QFont::operator=((QFont *)(param_1 + 0x30),(QFont *)aQStack_20);
    QFont::~QFont((QFont *)aQStack_20);
    QString::~QString(aQStack_24);
    QString::QString(aQStack_24,"Alibaba PuHuiTi");
    MakeFont(aQStack_20,aQStack_24,0x20,0x41);
    QFont::operator=((QFont *)(param_1 + 0x38),(QFont *)aQStack_20);
    QFont::~QFont((QFont *)aQStack_20);
    QString::~QString(aQStack_24);
    QString::QString(aQStack_24,"Alibaba PuHuiTi");
    MakeFont(aQStack_20,aQStack_24,0x14,0x41);
    QFont::operator=((QFont *)(param_1 + 0x40),(QFont *)aQStack_20);
    QFont::~QFont((QFont *)aQStack_20);
    QString::~QString(aQStack_24);
    QColor::QColor(aQStack_20,"#00000");
    QColor::operator=((QColor *)(param_1 + 0x48),aQStack_20);
    QColor::QColor(aQStack_20,"#FFFFFF");
    this = (BtFindDevice *)QColor::operator=((QColor *)(param_1 + 0x58),aQStack_20);
    *(undefined4 *)(param_1 + 0x88) = 0x10;
    *(undefined4 *)(param_1 + 0x8c) = 0x10;
    *(undefined4 *)(param_1 + 0x90) = 0xc;
    *(undefined4 *)(param_1 + 0x78) = 0;
    *(undefined4 *)(param_1 + 0x7c) = 0;
    *(undefined4 *)(param_1 + 0x80) = 0x21b;
    *(undefined4 *)(param_1 + 0x84) = 0x41;
  }
  return this;
}
