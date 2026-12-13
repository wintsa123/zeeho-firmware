// 功能：功能未能确认；可见对 QWidget::sizePolicy 的调用。
// 名称：FUN_418f4160
// 地址：0x418f4160
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418f4160(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;

  if (*(int *)(param_1 + 0x10) == -1) {
    (**(code **)(**(int **)(param_1 + 0x18) + 0x38))(&local_30);
    if (param_2 == 1) {
      iVar3 = local_30;
    }
    else {
      iVar3 = local_2c;
    }
    FUN_41876a52(&local_28,*(int *)(*(int *)(param_1 + 0x18) + 0x14) + 0x10);
    if (param_2 == 1) {
      iVar4 = local_28;
    }
    else {
      iVar4 = local_24;
    }
    iVar1 = FUN_418b4b20(&local_30);
    if ((iVar1 == 0) ||
       ((iVar1 = FUN_418739be(*(undefined4 *)(param_1 + 0x18),0x2a), iVar1 != 0 && (iVar3 < iVar4)))
       ) {
      FUN_41876a52(&local_28,*(int *)(*(int *)(param_1 + 0x18) + 0x14) + 0x10);
      if (param_2 != 1) {
        local_28 = local_24;
      }
      *(int *)(param_1 + 0x10) = local_28;
    }
    else {
      *(int *)(param_1 + 0x10) = iVar3;
    }
    uVar2 = QWidget::sizePolicy(*(QWidget **)(param_1 + 0x18));
    if (param_2 == 1) {
      uVar2 = uVar2 & 0xff;
    }
    else {
      uVar2 = (uVar2 & 0xffff) >> 8;
    }
    if (1 < uVar2) {
      *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) * uVar2;
    }
  }
  return *(undefined4 *)(param_1 + 0x10);
}
