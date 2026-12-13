// 功能：功能未能确认；检查模块启用、通道编号和请求模式，按通道组状态决定是否保存目标模式。调用方含 0x802f8e8、0x803f7fc。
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
