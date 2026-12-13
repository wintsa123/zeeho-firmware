// 功能：功能未能确认；可见对 QWaitCondition::wakeAll 的调用。
// 名称：FUN_414dfe78
// 地址：0x414dfe78
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414dfe78(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x68) + -1;
  *(int *)(*(int *)(param_1 + 0xc) + 0x68) = iVar1;
  if (iVar1 == 0) {
    QWaitCondition::wakeAll();
    return;
  }
  return;
}
