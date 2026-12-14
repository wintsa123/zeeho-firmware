// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::userType、QVariantAnimationPrivate::getInterpolator，操作全局量 LAB_414d57da_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_414d5bc8
// 地址：0x414d5bc8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414d5bc8(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = QVariant::userType((QVariant *)(param_1 + 0x88));
  iVar2 = QVariant::userType((QVariant *)(param_1 + 0xa0));
  if (iVar1 == iVar2) {
    iVar1 = QVariantAnimationPrivate::getInterpolator(iVar2);
    *(int *)(param_1 + 0xbc) = iVar1;
    if (iVar1 != 0) {
      return;
    }
  }
  *(undefined1 **)(param_1 + 0xbc) = &LAB_414d57da_1;
  return;
}
