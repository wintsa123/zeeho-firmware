// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002566c、FUN_0002817c、QCoreApplication::postEvent，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00028634
// 地址：0x28634
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00028634(undefined4 param_1,int param_2,undefined4 param_3)

{
  QEvent *pQVar1;

  pQVar1 = (QEvent *)
           FUN_0002566c(param_1,*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),
                        param_2 + 0x14,param_3,param_2,param_3);
  if (pQVar1 == (QEvent *)0x1) {
    FUN_0002817c(param_1,param_1,0,param_3,param_2 + 0x14,*(undefined4 *)(param_2 + 0x10));
  }
  else if (pQVar1 != (QEvent *)0x0) {
    QCoreApplication::postEvent(*(QObject **)(param_2 + 0xc),pQVar1,0);
    return;
  }
  return;
}
