// 功能：QFunnyPlayerSession：处理 Message。
// 名称：handleMessage
// 地址：0x1e274
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSession::handleMessage(QFunnyPlayerSession::MessageId, QVariant, QVariant) */

void QFunnyPlayerSession::handleMessage(undefined4 param_1,undefined4 param_2,QVariant *param_3)

{
  QVariant aQStack_40 [16];
  undefined4 local_30;
  undefined4 uStack_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  local_30 = 1;
  uStack_2c = 0x46f;
  local_28 = "qfunnyplayersession.cpp";
  local_24 =
  "void QFunnyPlayerSession::handleMessage(QFunnyPlayerSession::MessageId, QVariant, QVariant)";
  local_20 = "default";
  QMessageLogger::debug
            ((char *)&local_30,"D/FPSession %s(%d):play session handleMessage %d","handleMessage",
             0x46f,param_2);
  QVariant::QVariant(aQStack_40,param_3);
  QVariant::QVariant((QVariant *)&local_30,0);
  actMessage(param_1,param_2,aQStack_40,(QVariant *)&local_30);
  QVariant::~QVariant((QVariant *)&local_30);
  QVariant::~QVariant(aQStack_40);
  return;
}
