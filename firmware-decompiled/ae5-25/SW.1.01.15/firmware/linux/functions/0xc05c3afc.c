// 功能：功能未能确认；USB 设备的获取路径（usb_autopm_get_interface_async），调用 __pm_runtime_resume。
// 名称：usb_autopm_get_interface_async
// 地址：0xc05c3afc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint usb_autopm_get_interface_async
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;

  uVar2 = __pm_runtime_resume(param_1 + 0x20,5,param_3,param_4,param_4);
  if (((uint)(uVar2 != 0xffffff8d) & uVar2 >> 0x1f) == 0) {
    if (0 < (int)uVar2 || uVar2 == 0xffffff8d) {
      uVar2 = 0;
    }
    return uVar2;
  }
  piVar3 = (int *)(param_1 + 0xb0);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    if (*piVar3 == 0) {
      return uVar2;
    }
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + -1;
  return uVar2;
}
