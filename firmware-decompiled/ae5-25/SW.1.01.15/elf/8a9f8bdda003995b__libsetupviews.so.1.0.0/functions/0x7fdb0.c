// 功能：SetupBtView::LoadPlugIn：首次加载蓝牙设置插件 libbtsettingctrl.so：调用 SetupControl::loadFuncPlugin，取插件 BtSettingControl/0.1 接口，连接插件 exit 信号到 exitSlot，失败打印错误日志。
// 名称：LoadPlugIn
// 地址：0x7fdb0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBtView::LoadPlugIn() */

void __thiscall SetupBtView::LoadPlugIn(SetupBtView *this)

{
  QDebug *pQVar1;
  int *piVar2;
  int iVar3;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  local_28 = 0x38;
  local_24 = "src/extendedview/setupbt.cpp";
  local_20 = "void SetupBtView::LoadPlugIn()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"LoadPlugIn");
  QDebug::operator<<(pQVar1,0x38);
  QDebug::~QDebug(aQStack_30);
  if (*(int *)(this + 0x30) == 0) {
    local_2c = QString::fromAscii_helper("libbtsettingctrl.so",0x13);
    piVar2 = (int *)SetupControl::loadFuncPlugin((QString *)&local_2c);
    QString::~QString((QString *)&local_2c);
    if (piVar2 == (int *)0x0) {
      local_2c = 1;
      local_28 = 0x49;
      local_24 = "src/extendedview/setupbt.cpp";
      local_20 = "void SetupBtView::LoadPlugIn()";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BtSetting]");
      QDebug::operator<<(pQVar1,"[err]load libbtsettingctrl.so eror. ");
    }
    else {
      iVar3 = (**(code **)(*piVar2 + 4))(piVar2,"BtSettingControl/0.1");
      local_2c = 1;
      *(int *)(this + 0x30) = iVar3;
      if (iVar3 != 0) {
        local_28 = 0x3f;
        local_24 = "src/extendedview/setupbt.cpp";
        local_20 = "void SetupBtView::LoadPlugIn()";
        local_1c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"LoadPlugIn");
        QDebug::operator<<(pQVar1,0x3f);
        QDebug::~QDebug(aQStack_30);
        local_2c = 1;
        local_28 = 0x40;
        local_24 = "src/extendedview/setupbt.cpp";
        local_20 = "void SetupBtView::LoadPlugIn()";
        local_1c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,*(int *)(this + 0x20));
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(int *)(this + 0x24));
        pQVar1 = (QDebug *)
                 QDebug::operator<<(pQVar1,(*(int *)(this + 0x28) - *(int *)(this + 0x20)) + 1);
        QDebug::operator<<(pQVar1,(*(int *)(this + 0x2c) - *(int *)(this + 0x24)) + 1);
        QDebug::~QDebug(aQStack_30);
        (**(code **)(**(int **)(this + 0x30) + 0x14))(*(int **)(this + 0x30),this + 0x38);
        (**(code **)(**(int **)(this + 0x30) + 0x10))
                  (*(int **)(this + 0x30),*(undefined4 *)(this + 0x20),*(undefined4 *)(this + 0x24),
                   *(undefined4 *)(this + 0x28),*(undefined4 *)(this + 0x2c));
        (**(code **)(**(int **)(this + 0x30) + 8))();
        QObject::connect((QString *)&local_2c,piVar2,"2exit()",this,"1exitSlot()",0);
        QMetaObject::Connection::~Connection((Connection *)&local_2c);
        return;
      }
      local_28 = 0x46;
      local_24 = "src/extendedview/setupbt.cpp";
      local_20 = "void SetupBtView::LoadPlugIn()";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BtSetting]");
      QDebug::operator<<(pQVar1,"[err]dynamic change err libbtsettingctrl.so eror. ");
    }
    QDebug::~QDebug(aQStack_30);
  }
  return;
}
