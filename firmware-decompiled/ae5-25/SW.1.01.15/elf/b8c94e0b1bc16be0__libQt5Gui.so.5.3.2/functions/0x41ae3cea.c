// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QtSharedPointer::ExternalRefCountData::getAndRef、FUN_41ae3890、FUN_41ad7864，根据条件分支处理，返回处理结果。
// 名称：FUN_41ae3cea
// 地址：0x41ae3cea
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41ae3cea(undefined4 param_1,QObject *param_2)

{
  undefined4 uVar1;
  undefined4 local_18;
  QObject *pQStack_14;

  local_18 = 0;
  if (param_2 != (QObject *)0x0) {
    local_18 = param_1;
    pQStack_14 = param_2;
    local_18 = QtSharedPointer::ExternalRefCountData::getAndRef(param_2);
  }
  pQStack_14 = param_2;
  uVar1 = FUN_41ae3890(param_1,&local_18);
  FUN_41ad7864(&local_18);
  return uVar1;
}
