// 功能：功能未能确认；可见将 0x5555 写入 _DAT_40003000 的操作。
// 名称：FUN_08012024
// 地址：0x8012024
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08012024(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  _DAT_40003000 = 0x5555;
  iVar2 = 0xffffe;
  do {
    if ((_DAT_4000300c & 1) == 0) goto LAB_0801204a;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if ((_DAT_4000300c & 1) == 0) {
LAB_0801204a:
    iVar2 = 0xffffe;
    do {
      _DAT_40003004 = param_2;
      if ((_DAT_4000300c & 2) == 0) goto LAB_0801206a;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    if ((_DAT_4000300c & 2) == 0) {
LAB_0801206a:
      _DAT_40003008 = param_1 & 0xfff;
      _DAT_40003000 = 0xaaaa;
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
