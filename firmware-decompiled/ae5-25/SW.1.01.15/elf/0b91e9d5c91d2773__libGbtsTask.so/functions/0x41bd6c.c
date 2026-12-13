// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041bd6c
// 地址：0x41bd6c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041bd6c(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x20);
  iVar1 = iVar4;
  if ((((*(byte *)(param_1 + 0x16e) & 1) == 0) ||
      (-1 < (int)((uint)*(byte *)(param_1 + 0x16e) << 0x1e))) ||
     (iVar3 = (uint)*(byte *)(param_1 + 0x16d) * 0x28,
     *(int *)(&DAT_02600011 + iVar3) == *(int *)(iVar3 + 0x2600015))) {
    if (*(int *)(param_1 + -0x128) != 0) {
      iVar1 = (*_DAT_ad500001)();
      if ((iVar1 - iVar4 & 0xfffffffU) < 0x8000001) {
        iVar1 = iVar4;
      }
    }
  }
  else {
    iVar3 = (*_DAT_3ca40000)((char *)(param_1 + -0x148));
    if ((0x8000000 < (iVar3 - iVar4 & 0xfffffffU)) &&
       (iVar4 = (*_DAT_0ed00001)(),
       ((((uint)DAT_164c0013 * 2 + iVar3) - iVar4) + 0x140 & 0xfffffff) < 0x8000001)) {
      iVar1 = iVar3;
    }
  }
  if (((*(byte *)(param_1 + 0x16e) & 1) == 0) ||
     (-1 < (int)((uint)*(byte *)(param_1 + 0x16e) << 0x1e))) {
switchD_0041be1c_caseD_1:
    uVar2 = *(uint *)((uint)*(byte *)(param_1 + 0xaa) * 0x50 + -0x7a23ffeb);
  }
  else {
    switch(DAT_4bf0000f) {
    case 0:
      if ((*(short *)(param_1 + 0xda) == 0x61) && (*(char *)(param_1 + -0x148) == '\0')) {
        if (*(char *)(*(int *)(param_1 + 0x1c) + 0x1d) == '\0') goto LAB_0041be96;
      }
      else if (*(char *)(*(int *)(param_1 + 0x1c) + 0x1d) == '\0') {
        uVar2 = 0x40;
        break;
      }
      uVar2 = 0x2c;
      break;
    default:
      goto switchD_0041be1c_caseD_1;
    case 2:
      if (*(char *)(*(int *)(param_1 + 0x1c) + 0x1d) == '\0') {
        uVar2 = (uint)_DAT_a924003b;
      }
      else {
        uVar2 = (uint)_DAT_a924003d;
      }
      break;
    case 4:
    case 9:
      if (*(char *)(*(int *)(param_1 + 0x1c) + 0x1d) != '\0') {
        uVar2 = 0x16;
        break;
      }
LAB_0041be96:
      uVar2 = 0x20;
      break;
    case 8:
      if (*(char *)(*(int *)(param_1 + 0x1c) + 0x1d) == '\0') {
        uVar2 = 0x30;
      }
      else {
        uVar2 = 0x26;
      }
    }
  }
  _DAT_01b40044 = iVar1 + uVar2 & 0xfffffff;
  *(uint *)(param_1 + 0x10) = _DAT_01b40044;
  return;
}
