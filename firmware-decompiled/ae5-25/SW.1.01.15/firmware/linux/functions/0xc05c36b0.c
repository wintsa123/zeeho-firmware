// 功能：检查设备是否允许自动挂起：无配置返回 -EINVAL，遍历接口检查驱动禁用、子设备、blocked 计数与 autosuspend 计数，必要时返回 -EBUSY。
// 名称：autosuspend_check
// 地址：0xc05c36b0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 autosuspend_check(int param_1)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  if (*(int *)(param_1 + 0x18) == 0) {
    return 0xffffffed;
  }
  iVar2 = *(int *)(param_1 + 0x1c4);
  bVar1 = 0;
  if (iVar2 != 0) {
    if (*(byte *)(iVar2 + 4) == 0) {
      bVar1 = 0;
    }
    else {
      uVar4 = 0;
      piVar3 = (int *)(iVar2 + 0x4c);
      uVar6 = 0;
      do {
        piVar3 = piVar3 + 1;
        iVar5 = *piVar3;
        uVar4 = uVar4 + 1;
        if ((*(byte *)(iVar5 + 0xb8) & 7) == 0) {
          if (0 < *(int *)(iVar5 + 0xb0)) {
            return 0xfffffff0;
          }
          uVar6 = uVar6 | (*(byte *)(iVar5 + 0x18) & 0xf) >> 3;
          if (*(int *)(param_1 + 0x270) << 0x1e < 0) {
            if (*(int *)(*(int *)(iVar5 + 100) + -0x18) == 0) {
              return 0xffffffa1;
            }
            if ((int)((uint)*(byte *)(iVar5 + 0x18) << 0x1c) < 0) {
              return 0xffffffa1;
            }
          }
        }
      } while (uVar4 != *(byte *)(iVar2 + 4));
      if (uVar6 == 0) {
        bVar1 = 0;
      }
      else {
        bVar1 = *(byte *)(param_1 + 0xc4) & 1;
        if (((*(byte *)(param_1 + 0xc4) & 1) == 0) ||
           ((*(int *)(param_1 + 0x30) == *(int *)(*(int *)(param_1 + 0x34) + 0x34) &&
            ((int)((uint)*(byte *)(*(int *)(param_1 + 0x34) + 0xad) << 0x1d) < 0)))) {
          return 0xffffffa1;
        }
      }
    }
  }
  *(byte *)(param_1 + 0x280) = *(byte *)(param_1 + 0x280) & 0xfe | bVar1;
  return 0;
}
