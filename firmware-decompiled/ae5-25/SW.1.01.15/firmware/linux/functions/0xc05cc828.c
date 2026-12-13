// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：device_reset
// 地址：0xc05cc828
// 组件：Linux
// 反编译器：Ghidra 12.2

uint device_reset(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char in_CY;

  iVar2 = *(int *)*param_1;
  iVar3 = iVar2 + 0x3b0;
  mutex_lock(iVar3);
  iVar2 = (**(code **)(iVar2 + 0x3fc))(iVar3);
  mutex_unlock(iVar3);
  uVar1 = iVar2 >> 0x20 & 0x2003;
  if (in_CY == '\0') {
    uVar1 = 0x2002;
  }
  return uVar1;
}
