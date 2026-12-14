// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::startTimer，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41973978
// 地址：0x41973978
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41973978(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x80) == 0) {
    uVar1 = QObject::startTimer(*(undefined4 *)(param_1 + 4),param_2,1);
    *(undefined4 *)(param_1 + 0x80) = uVar1;
  }
  else {
    *(undefined1 *)(param_1 + 0x84) = 1;
  }
  return;
}
