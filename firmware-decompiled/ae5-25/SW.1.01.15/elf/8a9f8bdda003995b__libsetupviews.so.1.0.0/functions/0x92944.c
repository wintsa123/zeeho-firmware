// 功能：SetupTimeCorrection：初始化 Widget。
// 名称：initWidget
// 地址：0x92944
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupTimeCorrection::initWidget() */

void __thiscall SetupTimeCorrection::initWidget(SetupTimeCorrection *this)

{
  int iVar1;
  undefined4 *local_38;
  Connection aCStack_34 [4];
  Connection aCStack_30 [4];
  Connection aCStack_2c [8];

  QWidget::hide();
  iVar1 = 0;
  QWidget::hide();
  QWidget::hide();
  QWidget::hide();
  QWidget::hide();
  QWidget::hide();
  QWidget::setFixedWidth(*(int *)(*(int *)(this + 0x20) + 0xf4));
  QWidget::setFixedWidth(*(int *)(*(int *)(this + 0x20) + 0x104));
  QWidget::setFixedWidth(*(int *)(*(int *)(this + 0x20) + 0x7c));
  QWidget::setFixedWidth(*(int *)(*(int *)(this + 0x20) + 0x8c));
  QWidget::setFixedWidth(*(int *)(*(int *)(this + 0x20) + 0x120));
  QWidget::setFixedWidth(*(int *)(*(int *)(this + 0x20) + 0x130));
  QWidget::setFixedWidth(*(int *)(*(int *)(this + 0x20) + 0xa8));
  QWidget::setFixedWidth(*(int *)(*(int *)(this + 0x20) + 0xb8));
  QWidget::setFixedWidth(*(int *)(*(int *)(this + 0x20) + 0x44));
  QWidget::setFixedWidth(*(int *)(*(int *)(this + 0x20) + 0x54));
  QWidget::setFixedWidth(*(int *)(*(int *)(this + 0x20) + 0x14c));
  QWidget::setFixedWidth(*(int *)(*(int *)(this + 0x20) + 0x15c));
  QObject::connect(aCStack_2c,*(undefined4 *)(*(int *)(this + 0x20) + 0x10),"2clicked(QString)",this
                   ,"1reutrnBtnClicked()",0);
  QMetaObject::Connection::~Connection(aCStack_2c);
  QObject::connect(aCStack_2c,*(undefined4 *)(*(int *)(this + 0x20) + 0x20),"2btnClicked(QString)",
                   this,"1clickResetBtn()",0);
  QMetaObject::Connection::~Connection(aCStack_2c);
  local_38 = &QListData::shared_null;
  QList<SpIconButton*>::append
            ((QList<SpIconButton*> *)&local_38,(SpIconButton **)(*(int *)(this + 0x20) + 0xf4));
  QList<SpIconButton*>::append
            ((QList<SpIconButton*> *)&local_38,(SpIconButton **)(*(int *)(this + 0x20) + 0x104));
  QList<SpIconButton*>::append
            ((QList<SpIconButton*> *)&local_38,(SpIconButton **)(*(int *)(this + 0x20) + 0x7c));
  QList<SpIconButton*>::append
            ((QList<SpIconButton*> *)&local_38,(SpIconButton **)(*(int *)(this + 0x20) + 0x8c));
  QList<SpIconButton*>::append
            ((QList<SpIconButton*> *)&local_38,(SpIconButton **)(*(int *)(this + 0x20) + 0x44));
  QList<SpIconButton*>::append
            ((QList<SpIconButton*> *)&local_38,(SpIconButton **)(*(int *)(this + 0x20) + 0x54));
  QList<SpIconButton*>::append
            ((QList<SpIconButton*> *)&local_38,(SpIconButton **)(*(int *)(this + 0x20) + 0x120));
  QList<SpIconButton*>::append
            ((QList<SpIconButton*> *)&local_38,(SpIconButton **)(*(int *)(this + 0x20) + 0x130));
  QList<SpIconButton*>::append
            ((QList<SpIconButton*> *)&local_38,(SpIconButton **)(*(int *)(this + 0x20) + 0xa8));
  QList<SpIconButton*>::append
            ((QList<SpIconButton*> *)&local_38,(SpIconButton **)(*(int *)(this + 0x20) + 0xb8));
  QList<SpIconButton*>::append
            ((QList<SpIconButton*> *)&local_38,(SpIconButton **)(*(int *)(this + 0x20) + 0x14c));
  QList<SpIconButton*>::append
            ((QList<SpIconButton*> *)&local_38,(SpIconButton **)(*(int *)(this + 0x20) + 0x15c));
  while( true ) {
    if ((int)(local_38[3] - local_38[2]) <= iVar1) break;
    QObject::connect(aCStack_34,local_38[local_38[2] + iVar1 + 4],"2btnPressed(QString)",this,
                     "1pressControlBtn(QString)",0);
    QMetaObject::Connection::~Connection(aCStack_34);
    QObject::connect(aCStack_30,local_38[local_38[2] + iVar1 + 4],"2btnLongPress(QString)",this,
                     "1pressControlBtn(QString)",0);
    QMetaObject::Connection::~Connection(aCStack_30);
    QObject::connect(aCStack_2c,local_38[local_38[2] + iVar1 + 4],"2btnReleased(QString)",this,
                     "1releaseControlBtn(QString)",0);
    iVar1 = iVar1 + 1;
    QMetaObject::Connection::~Connection(aCStack_2c);
  }
  QList<SpIconButton*>::~QList((QList<SpIconButton*> *)&local_38);
  return;
}
