// 功能：QCA6125 补丁 0x451ce，检查对象 +0x16e 的低两位和关联模式，计算并同步新的时间字段到 +0x10 及关联记录。
// 名称：FUN_0010a84e
// 地址：0x10a84e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x451ce 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010a84e(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x20);
  iVar2 = iVar4;
  if ((((*(byte *)(param_1 + 0x16e) & 1) == 0) ||
      (-1 < (int)((uint)*(byte *)(param_1 + 0x16e) << 0x1e))) ||
     (iVar1 = (uint)*(byte *)(param_1 + 0x16d) * 0x28 + _DAT_000454c8,
     *(int *)(iVar1 + 0xc) == *(int *)(iVar1 + 0x10))) {
    if (*(int *)(param_1 + -0x128) != 0) {
      iVar2 = (*(code *)*_DAT_000454d8)();
      if ((iVar2 - iVar4 & 0xfffffffU) < 0x8000001) {
        iVar2 = iVar4;
      }
    }
  }
  else {
    iVar1 = (*(code *)*_DAT_000454cc)((char *)(param_1 + -0x148));
    if ((0x8000000 < (iVar1 - iVar4 & 0xfffffffU)) &&
       (iVar4 = (*(code *)*_DAT_000454d0)(),
       ((((uint)*(byte *)(_DAT_000454d4 + 0xe) * 2 + iVar1) - iVar4) + 0x140 & 0xfffffff) <
       0x8000001)) {
      iVar2 = iVar1;
    }
  }
  iVar4 = _DAT_000454a0;
  if (((*(byte *)(param_1 + 0x16e) & 1) == 0) ||
     (-1 < (int)((uint)*(byte *)(param_1 + 0x16e) << 0x1e))) {
LAB_000452fc:
    uVar3 = *(uint *)((uint)*(byte *)(param_1 + 0xaa) * 0x50 + _DAT_000454c4 + 0x14);
  }
  else {
    switch(*(undefined1 *)(_DAT_000454dc + 0xe)) {
    case 0:
      if ((*(short *)(param_1 + 0xda) == 0x61) && (*(char *)(param_1 + -0x148) == '\0')) {
        if (*(char *)(*(int *)(param_1 + 0x1c) + 0x1d) == '\0') goto code_r0x000452f8;
      }
      else if (*(char *)(*(int *)(param_1 + 0x1c) + 0x1d) == '\0') {
        uVar3 = 0x40;
        break;
      }
      uVar3 = 0x2c;
      break;
    default:
      goto LAB_000452fc;
    case 2:
      if (*(char *)(*(int *)(param_1 + 0x1c) + 0x1d) == '\0') {
        uVar3 = (uint)*(ushort *)(iRam000454b8 + 0x3a);
      }
      else {
        uVar3 = (uint)*(ushort *)(iRam000454b8 + 0x3c);
      }
      break;
    case 4:
    case 9:
      if (*(char *)(*(int *)(param_1 + 0x1c) + 0x1d) != '\0') {
        uVar3 = 0x16;
        break;
      }
code_r0x000452f8:
      uVar3 = 0x20;
      break;
    case 8:
      if (*(char *)(*(int *)(param_1 + 0x1c) + 0x1d) == '\0') {
        uVar3 = 0x30;
      }
      else {
        uVar3 = 0x26;
      }
    }
  }
  uVar3 = iVar2 + uVar3 & 0xfffffff;
  *(uint *)(param_1 + 0x10) = uVar3;
  *(uint *)(iVar4 + 0x44) = uVar3;
  return;
}
