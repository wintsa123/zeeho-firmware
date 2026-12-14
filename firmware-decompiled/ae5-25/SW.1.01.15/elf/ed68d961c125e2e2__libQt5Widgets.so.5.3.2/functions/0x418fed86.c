// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::cursor、QCursor::shape、QCursor::~QCursor、QWidget::setCursor、QUrl::QUrl，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418fed86
// 地址：0x418fed86
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418fed86(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  QTextBrowser *this;
  QCursor *pQVar3;
  int iStack_28;
  int *local_24;
  undefined4 uStack_20;

  this = *(QTextBrowser **)(param_1 + 4);
  pQVar3 = *(QCursor **)(param_1 + 0x150);
  iStack_28 = param_1;
  local_24 = param_2;
  uStack_20 = param_3;
  if (*(int *)(*param_2 + 4) == 0) {
    QWidget::cursor();
    iVar1 = QCursor::shape();
    QCursor::~QCursor((QCursor *)&local_24);
    if (iVar1 != 0xd) {
      QWidget::cursor();
      piVar2 = *(int **)(param_1 + 0x1d8);
      *(int **)(param_1 + 0x1d8) = local_24;
      local_24 = piVar2;
      QCursor::~QCursor((QCursor *)&local_24);
    }
    QWidget::setCursor(*(QCursor **)(param_1 + 0x150));
    QUrl::QUrl((QUrl *)&local_24);
    QTextBrowser::highlighted(this,(QUrl *)&local_24);
    QUrl::~QUrl((QUrl *)&local_24);
    local_24 = &QArrayData::shared_null;
    QTextBrowser::highlighted(this,(QString *)&local_24);
    FUN_4186e0ca((QCursor *)&local_24);
  }
  else {
    QCursor::QCursor((QCursor *)&local_24,0xd);
    QWidget::setCursor(pQVar3);
    QCursor::~QCursor((QCursor *)&local_24);
    FUN_418ffe4e(&iStack_28,param_1,param_2);
    QTextBrowser::highlighted(this,(QUrl *)&iStack_28);
    QUrl::toString((QCursor *)&local_24,&iStack_28,0);
    QTextBrowser::highlighted(this,(QString *)&local_24);
    FUN_4186e0ca((QCursor *)&local_24);
    QUrl::~QUrl((QUrl *)&iStack_28);
  }
  return;
}
