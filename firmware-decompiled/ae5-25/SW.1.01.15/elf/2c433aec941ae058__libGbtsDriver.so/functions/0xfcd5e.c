// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000fcd5e
// 地址：0xfcd5e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_000fcd5e(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1 * 0xe8;
  if ((param_2 == 1) || (param_2 == 3)) {
    iVar1 = (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(param_1,param_3,param_4,0xf3,param_4);
  }
  else {
    if (0xf3 < (uint)*(ushort *)(iVar2 + _DAT_00000188 + 0x68) + param_4) {
      return 0x12;
    }
    iVar1 = (*(code *)0x1)();
  }
  if (iVar1 == 0) {
    if ((param_2 != 2) && (param_2 != 3)) {
      *(byte *)(iVar2 + _DAT_00000188 + 0x52) = *(byte *)(iVar2 + _DAT_00000188 + 0x52) | 4;
      return 0;
    }
  }
  else {
    if (iVar1 != 7) {
      return iVar1;
    }
    *(undefined2 *)(iVar2 + _DAT_00000188 + 0x68) = 0;
  }
  *(byte *)(iVar2 + _DAT_00000188 + 0x52) = *(byte *)(iVar2 + _DAT_00000188 + 0x52) & 0xfb;
  return iVar1;
}
