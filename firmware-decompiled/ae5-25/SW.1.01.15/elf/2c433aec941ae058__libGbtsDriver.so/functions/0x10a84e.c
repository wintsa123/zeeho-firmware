// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0010a84e
// 地址：0x10a84e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010a84e(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x20);
  iVar1 = iVar3;
  if ((((*(byte *)(param_1 + 0x16e) & 1) == 0) ||
      (-1 < (int)((uint)*(byte *)(param_1 + 0x16e) << 0x1e))) ||
     (iVar2 = (uint)*(byte *)(param_1 + 0x16d) * 0x28,
     *(int *)(iVar2 + 0x26c) == *(int *)(iVar2 + 0x270))) {
    if (*(int *)(param_1 + -0x128) != 0) {
      iVar1 = (*(code *)0x12)();
      if ((iVar1 - iVar3 & 0xfffffffU) < 0x8000001) {
        iVar1 = iVar3;
      }
    }
  }
  else {
    iVar2 = (*(code *)0x76697264)((char *)(param_1 + -0x148));
    if ((0x8000000 < (iVar2 - iVar3 & 0xfffffffU)) &&
       (iVar3 = (*(code *)0x1f82)(),
       ((((uint)DAT_00058fba * 2 + iVar2) - iVar3) + 0x140 & 0xfffffff) < 0x8000001)) {
      iVar1 = iVar2;
    }
  }
  if (((*(byte *)(param_1 + 0x16e) & 1) == 0) ||
     (-1 < (int)((uint)*(byte *)(param_1 + 0x16e) << 0x1e))) {
LAB_0010a97c:
    iVar3 = *(int *)(&DAT_000585f0 + (uint)*(byte *)(param_1 + 0xaa) * 0x50);
  }
  else {
    switch(LAB_0001ad5e) {
    case 0:
      if ((*(short *)(param_1 + 0xda) == 0x61) && (*(char *)(param_1 + -0x148) == '\0')) {
        if (*(char *)(*(int *)(param_1 + 0x1c) + 0x1d) == '\0') goto code_r0x0010a978;
      }
      else if (*(char *)(*(int *)(param_1 + 0x1c) + 0x1d) == '\0') {
        iVar3 = 0x40;
        break;
      }
      iVar3 = 0x2c;
      break;
    default:
      goto LAB_0010a97c;
    case 2:
      if (*(char *)(*(int *)(param_1 + 0x1c) + 0x1d) == '\0') {
        iVar3 = 0x11;
      }
      else {
        iVar3 = 0x640;
      }
      break;
    case 4:
    case 9:
      if (*(char *)(*(int *)(param_1 + 0x1c) + 0x1d) != '\0') {
        iVar3 = 0x16;
        break;
      }
code_r0x0010a978:
      iVar3 = 0x20;
      break;
    case 8:
      if (*(char *)(*(int *)(param_1 + 0x1c) + 0x1d) == '\0') {
        iVar3 = 0x30;
      }
      else {
        iVar3 = 0x26;
      }
    }
  }
  _DAT_00000aa0 = iVar1 + iVar3 & 0xfffffff;
  *(uint *)(param_1 + 0x10) = _DAT_00000aa0;
  return;
}
