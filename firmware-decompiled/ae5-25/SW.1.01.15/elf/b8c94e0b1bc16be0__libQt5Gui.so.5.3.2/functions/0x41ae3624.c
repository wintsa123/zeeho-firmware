// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QtSharedPointer::ExternalRefCountData::getAndRef，操作全局量 PTR_FUN_41ada030_1_41bf0b5c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41ae3624
// 地址：0x41ae3624
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_41ae3624(undefined4 *param_1,QObject *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  param_1[1] = param_4;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_41ada030_1_41bf0b5c;
  uVar1 = 0;
  if (param_2 != (QObject *)0x0) {
    uVar1 = QtSharedPointer::ExternalRefCountData::getAndRef(param_2);
  }
  param_1[3] = uVar1;
  param_1[4] = param_2;
  param_1[6] = param_3;
  *(bool *)(param_1 + 5) = param_2 == (QObject *)0x0;
  return param_1;
}
