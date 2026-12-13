// 功能：功能未能确认；可见对 QAbstractAnimation::stop 的调用。
// 名称：FUN_414d7ebe
// 地址：0x414d7ebe
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414d7ebe(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 0x60) + 0xc) == *(int *)(*(int *)(param_1 + 0x60) + 8)) {
    *(undefined4 *)(param_1 + 0x4c) = 0;
    QAbstractAnimation::stop(*(QAbstractAnimation **)(param_1 + 4));
    return;
  }
  return;
}
