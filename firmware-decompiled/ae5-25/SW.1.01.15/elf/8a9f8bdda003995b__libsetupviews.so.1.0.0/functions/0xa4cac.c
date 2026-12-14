// 功能：WifiProxy 信号分发器：信号 0 调用 exeFinished()，信号 1 取 QString+QVariant 参数调用 exeFunc(QString,QVariant)；并处理元方法指针清理。
// 名称：FUN_000a4cac
// 地址：0xa4cac
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000a4cac(WifiProxy *param_1,int param_2,int param_3,undefined4 *param_4)

{
  RefCount *local_2c;
  QVariant aQStack_28 [20];

  if (param_2 == 0) {
    if (param_3 == 0) {
      WifiProxy::exeFinished(param_1);
    }
    else if (param_3 == 1) {
      local_2c = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_2c);
      QVariant::QVariant(aQStack_28,(QVariant *)param_4[2]);
      WifiProxy::exeFunc(param_1,(QString *)&local_2c,aQStack_28);
      QVariant::~QVariant(aQStack_28);
      QString::~QString((QString *)&local_2c);
    }
  }
  else if (((param_2 == 10) && (*(code **)param_4[1] == WifiProxy::exeFinished)) &&
          (((undefined4 *)param_4[1])[1] == 0)) {
    *(undefined4 *)*param_4 = 0;
  }
  return;
}
