// 功能：调用 QObject::connect 连接 Qt 信号与接收端。
// 名称：FUN_0007faf4
// 地址：0x7faf4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0007faf4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_r4;
  undefined4 uStack_38;
  undefined4 uStack_34;

  uStack_34 = 0;
  uStack_38 = param_4;
  QObject::connect((Connection *)&uStack_38,unaff_r4 + 6,"2paintFinished()",unaff_r4 + 6,
                   "1LoadPlugIn()",2,param_3);
  QMetaObject::Connection::~Connection((Connection *)&uStack_38);
  return;
}
