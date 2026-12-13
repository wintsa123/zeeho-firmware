// 功能：功能未能确认；USB 设备的归还路径（usb_put_hcd），调用 mutex_lock、mutex_unlock。
// 名称：usb_put_hcd
// 地址：0xc05bf598
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_put_hcd(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  if (param_1 == 0) {
    return;
  }
  piVar2 = (int *)(param_1 + 0x4c);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    iVar3 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar3 + -1;
  if (iVar3 + -1 != 0) {
    return;
  }
  mutex_lock(&DAT_c0825178);
  iVar3 = *(int *)(param_1 + 0x114);
  if (iVar3 == 0) {
    kfree(*(undefined4 *)(param_1 + 0x10c));
    kfree(*(undefined4 *)(param_1 + 0x110));
  }
  else {
    *(undefined4 *)(iVar3 + 0x114) = 0;
    *(undefined4 *)(iVar3 + 0x118) = 0;
  }
  if (*(int *)(param_1 + 0x154) != 0) {
    kfree();
  }
  if (*(int *)(param_1 + 0x160) != 0) {
    kfree();
  }
  if (*(int *)(param_1 + 0x15c) != 0) {
    kfree();
  }
  if (*(int *)(param_1 + 0x158) != 0) {
    kfree();
  }
  mutex_unlock(&DAT_c0825178);
  kfree(param_1);
  return;
}
