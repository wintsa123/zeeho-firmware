// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000fac0a
// 地址：0xfac0a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000fac0a(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (*param_1 == '\0') {
    if ((~DAT_000007d8 & 0x81) != 0) {
      return;
    }
    if (DAT_000008c6 == '\x01') {
      return;
    }
    (*(code *)0x746547)(0,1,0x746547,param_4,param_4);
    if (DAT_000008c6 == '\x02') {
      DAT_000008c6 = 1;
      DAT_00058e44 = (uint)DAT_0000083d;
      DAT_00058e40 = _DAT_00000834;
      DAT_00058e3c = _DAT_00000838;
      DAT_00058e38 = DAT_00000847;
      (*(code *)&SUB_00002060)(0x834);
      if (DAT_00058e24 == 0) {
        DAT_00058e24 = 1;
      }
      FUN_000f9d7e(&DAT_00058e20);
      FUN_000f9f26();
      (*(code *)0x746547)(1);
      return;
    }
    if (DAT_00058ddc != 0) {
      FUN_000f9f26();
    }
    iVar1 = (*(code *)0x50)();
    if (iVar1 == 0) {
      return;
    }
    do {
      (*(code *)0x3b)();
      iVar1 = (*(code *)0x50)(0x19b2c);
    } while (iVar1 != 0);
    return;
  }
  if ((*(ushort *)(param_1 + 2) != 0) &&
     (iVar1 = (uint)*(ushort *)(param_1 + 2) * 10, iVar1 != (uint)DAT_00057972 * 0x500)) {
    (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(0x1a,0,iVar1,0,0);
  }
  DAT_0000082b = param_1[1];
  if ((~DAT_000007d8 & 0x81) == 0) {
    if (DAT_000008c6 != '\x01') {
      DAT_000007e7 = param_1[1];
      return;
    }
  }
  else if (DAT_000008c6 != '\x01') goto LAB_000fac72;
  (*(code *)0x746547)(0,1);
  DAT_000008c6 = '\x02';
LAB_000fac72:
  (*(code *)&SUB_00002060)(0x820);
  DAT_00058e44 = (uint)DAT_00000829;
  DAT_00058e40 = _DAT_00000820;
  DAT_00058e3c = _DAT_00000824;
  DAT_00058e38 = DAT_00000833;
  if (DAT_00058e24 == 0) {
    DAT_00058e24 = 1;
  }
  FUN_000f9d7e(&DAT_00058e20);
  FUN_000f9f26();
  (*(code *)0x746547)(1);
  return;
}
