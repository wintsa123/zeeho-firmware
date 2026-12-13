// 功能：功能未能确认；检查 uVar2 与掩码 2 按位与的结果是否为零。
// 名称：FUN_001ee3d0
// 地址：0x1ee3d0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint FUN_001ee3d0(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_2 + 0x28);
  if (((int)(uVar2 << 0x1d) < 0) && ((*(uint *)(param_2 + 0x30) & 4) == 0)) {
    return 0;
  }
  if (param_3 == 0) {
    if (((int)(uVar2 << 0x1c) < 0) && (-1 < *(int *)(param_2 + 0x34) << 0x1a)) {
      if (-1 < *(int *)(param_2 + 0x34) << 0x18) goto LAB_001ee3f0;
      uVar1 = 2;
    }
    else {
      uVar1 = 1;
    }
    if ((int)(uVar2 << 0x1e) < 0) {
      if ((*(uint *)(param_2 + 0x2c) & 0x20) == 0) {
        uVar1 = 0;
      }
      return uVar1;
    }
  }
  else {
    if (((uVar2 & 2) != 0) && ((*(uint *)(param_2 + 0x2c) & 4) == 0)) {
      return 0;
    }
    if ((int)(uVar2 << 0x1f) < 0) {
      return (uVar2 & 0x1f) >> 4;
    }
    if ((uVar2 & 0x2040) == 0x2040) {
      return 3;
    }
    if ((uVar2 & 2) != 0) {
      return 4;
    }
    if (((int)(uVar2 << 0x1c) < 0) && ((*(uint *)(param_2 + 0x34) & 7) != 0)) {
      if ((*(uint *)(param_2 + 0x34) & 2) == 0) {
        return 0;
      }
      return 5;
    }
LAB_001ee3f0:
    uVar1 = 0;
  }
  return uVar1;
}
