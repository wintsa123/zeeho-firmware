// 功能：数字键点击：未满 4 位时追加一位、更新显示，从发送者 SpDisLabel 取数字累入密码值；满位后启动延时定时器。
// 名称：clickNumBtn
// 地址：0x41ea5684
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComPassWord::clickNumBtn() */

void __thiscall ComPassWord::clickNumBtn(ComPassWord *this)

{
  QDebug *pQVar1;
  int iVar2;
  int iVar3;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if (*(int *)(this + 0x24) <
      *(int *)(*(int *)(this + 0x1c) + 0xc) - *(int *)(*(int *)(this + 0x1c) + 8)) {
    iVar2 = *(int *)(this + 0x24) + 1;
    *(int *)(this + 0x24) = iVar2;
    updateDispaly(this,iVar2);
    if (*(int *)(this + 0x24) <=
        *(int *)(*(int *)(this + 0x1c) + 0xc) - *(int *)(*(int *)(this + 0x1c) + 8)) {
      iVar2 = QObject::sender();
      if (iVar2 != 0) {
        iVar2 = __dynamic_cast(iVar2,&QObject::typeinfo,&SpDisLabel::typeinfo,0);
        if (iVar2 != 0) {
          iVar3 = *(int *)(this + 0x28);
          SpDisLabel::text();
          iVar2 = QString::toInt((bool *)&local_2c,0);
          *(int *)(this + 0x28) = iVar3 * 10 + iVar2;
          QString::~QString((QString *)&local_2c);
        }
      }
      if (*(int *)(this + 0x24) ==
          *(int *)(*(int *)(this + 0x1c) + 0xc) - *(int *)(*(int *)(this + 0x1c) + 8)) {
        QTimer::start(*(int *)(this + 0x20));
      }
    }
  }
  else {
    local_2c = 1;
    uStack_28 = 0x46;
    local_24 = "dialog/compassword.cpp";
    local_20 = "void ComPassWord::clickNumBtn()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ComPassWord]");
    QDebug::operator<<(pQVar1,"password max is 4.");
    QDebug::~QDebug(aQStack_30);
  }
  return;
}
