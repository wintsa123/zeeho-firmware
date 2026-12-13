// 功能：功能未能确认；可见对 QObject::startTimer 的调用。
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
