// 功能：CAN 模式请求，检查模块就绪、通道为 0 和模式不超过 2，允许切换时把目标模式写入运行记录 +0x10，返回值为零表示已接受。
// 名称：FUN_0802f824
// 地址：0x802f824
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_0802f824(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  byte bVar4;
  int *piVar5;
  byte local_21 [5];

  iVar1 = _DAT_20000228;
  if (DAT_20000224 == '\0') {
    return true;
  }
  if (param_1 != 0) {
    return true;
  }
  if (2 < param_2) {
    return true;
  }
  piVar5 = *(int **)(_DAT_20006c00 + 8);
  if ((char)piVar5[1] != '\0') {
    bVar4 = 0;
    bVar3 = false;
    do {
      iVar2 = FUN_0802f58c(*(undefined1 *)(*piVar5 + (uint)bVar4),local_21);
      if (iVar2 != 0) {
        return true;
      }
      if (*(char *)(_DAT_2000022c + (uint)local_21[0] * 4 + 1) != '\0') {
        bVar3 = true;
      }
      bVar4 = bVar4 + 1;
    } while (bVar4 < *(byte *)(piVar5 + 1));
    if (bVar3 != false) {
      return bVar3;
    }
  }
  if (*(char *)(iVar1 + 0x11) == '\0') {
    if (param_2 == 1) {
      return true;
    }
  }
  else if (*(char *)(iVar1 + 0x12) == '\x01') {
    if (param_2 == 1) {
      return true;
    }
    goto LAB_0802f8ae;
  }
  if ((*(char *)(iVar1 + 0x12) == '\x04') && (1 < *(byte *)(iVar1 + 0x15))) {
    return true;
  }
LAB_0802f8ae:
  bVar3 = *(char *)(iVar1 + 4) != '\0';
  if (!bVar3) {
    *(char *)(iVar1 + 0x10) = (char)param_2;
  }
  return bVar3;
}
