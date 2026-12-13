// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02de8f54
// 地址：0x2de8f54
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de8f54(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  *param_3 = 0xffffffff;
  param_3[1] = 0xffffffff;
  if (param_1 == 0) {
    return 0xffffffda;
  }
  if (*(uint *)(param_1 + 100) <= param_2) {
    return 0xffffffde;
  }
  if (*(int *)(param_1 + 0xbc) == 0) {
    if (*(uint *)(param_1 + 0x88) <= param_2) {
      return 0;
    }
  }
  else {
    if (*(int *)(param_1 + 0xbc) != 1) {
      return 0;
    }
    if (param_2 < *(uint *)(param_1 + 0x88)) {
      return 0;
    }
    param_2 = param_2 - *(int *)(param_1 + 0x90);
  }
  uVar3 = *(uint *)(param_1 + 0x9c0);
  if (param_2 < uVar3) {
    *param_3 = 2;
    iVar1 = *(int *)(param_1 + 0x2b0) + param_2 * 0x608;
    *(int *)(param_1 + 0x998) = iVar1;
    param_3[1] = *(undefined4 *)(iVar1 + 0x604);
  }
  else if (param_2 < *(int *)(param_1 + 0x9c4) + uVar3) {
    iVar1 = *(int *)(param_1 + 0x2b4) + (param_2 - uVar3) * 0x5c0;
    uVar2 = *(undefined4 *)(iVar1 + 0x5b8);
    *param_3 = 0;
    *(int *)(param_1 + 0x99c) = iVar1;
    param_3[1] = uVar2;
    return 0;
  }
  return 0;
}
