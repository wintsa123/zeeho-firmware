// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186e0fe、QCoreApplication::sendSpontaneousEvent、FUN_4186e10c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41894d14
// 地址：0x41894d14
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41894d14(int param_1,QEvent *param_2,undefined4 param_3,undefined4 param_4)

{
  QObject *pQVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar2;

  pQVar1 = (QObject *)FUN_4186e0fe(param_1 + 0x20);
  uVar2 = extraout_r2;
  if (pQVar1 != (QObject *)0x0) {
    QCoreApplication::sendSpontaneousEvent(pQVar1,param_2);
    uVar2 = extraout_r2_00;
  }
  FUN_4186e10c(param_1 + 0x20,0,uVar2,param_4);
  return;
}
