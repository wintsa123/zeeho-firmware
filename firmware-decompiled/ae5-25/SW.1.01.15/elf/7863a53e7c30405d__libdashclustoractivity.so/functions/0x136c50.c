// 功能：DialogConnect::slot_callProcessingTimeOut：定时刷新通话时长：BtPhone 对象为空时取 shared_null，否则调用 Api_BtPhone::api_getCalltime 取计时字符串替换 this+0x70，再经 QString::right 截取后存回；随后打印 Api_BtPhone 单例 +0x84/+0x88/+0x8c 三个 QString 字段并刷新界面。
// 名称：slot_callProcessingTimeOut
// 地址：0x136c50
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DialogConnect::slot_callProcessingTimeOut() */

void __thiscall DialogConnect::slot_callProcessingTimeOut(DialogConnect *this)

{
  int iVar1;
  QDebug *pQVar2;
  undefined4 uVar3;
  QDebug aQStack_30 [4];
  undefined4 *local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if (*(int *)(this + 0x84) == 0) {
    local_2c = &QArrayData::shared_null;
  }
  else {
    Api_BtPhone::api_getCalltime();
  }
  uVar3 = *(undefined4 *)(this + 0x70);
  *(undefined4 **)(this + 0x70) = local_2c;
  local_2c = (undefined4 *)uVar3;
  QString::~QString((QString *)&local_2c);
  QString::right((int)&local_2c);
  uVar3 = *(undefined4 *)(this + 0x70);
  *(undefined4 **)(this + 0x70) = local_2c;
  local_2c = (undefined4 *)uVar3;
  QString::~QString((QString *)&local_2c);
  iVar1 = Api_BtPhone::getInstance();
  local_2c = (undefined4 *)0x1;
  uStack_28 = 0x17f;
  local_24 = "../Menu/Dialog/DialogConnect.cpp";
  local_20 = "void DialogConnect::slot_callProcessingTimeOut()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)
           QDebug::operator<<(aQStack_30,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"DialogConnect");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)(iVar1 + 0x84));
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)(iVar1 + 0x88));
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)(iVar1 + 0x8c));
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_callProcessingTimeOut");
  QDebug::operator<<(pQVar2,0x17f);
  QDebug::~QDebug(aQStack_30);
  QWidget::update();
  return;
}
