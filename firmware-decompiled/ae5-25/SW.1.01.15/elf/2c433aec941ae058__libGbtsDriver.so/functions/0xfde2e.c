// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000fde2e
// 地址：0xfde2e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000fde2e(uint param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar1 = DAT_00057960;
  DAT_00057960 = 0;
  _DAT_00000220 = 0;
  DAT_0000021e = DAT_0000021e + -1;
  *(undefined4 *)(param_1 * 0xe8 + _DAT_00000188 + 8) = 0;
  *(undefined4 *)(param_1 * 0xe8 + _DAT_00000188 + 4) = 0;
  if (DAT_0000021e != '\0') {
    uVar3 = 0;
    do {
      if (uVar3 != param_1) {
        iVar4 = uVar3 * 0xe8;
        iVar2 = *(int *)(iVar4 + _DAT_00000188 + 4);
        if ((iVar2 != 0) && (iVar2 == iVar1)) {
          if ((DAT_00057960 == 0) &&
             ((DAT_00057960 = (*(code *)0x55707363)(&DAT_00057114), DAT_00057960 == 0 &&
              ((int)((uint)get_check_suc << 0x1e) < 0)))) {
            (*(code *)0)(3,1,"allocate memory for MultiAdvInfo_pLE_Conn failed!");
          }
          *(int *)(iVar4 + _DAT_00000188 + 4) = DAT_00057960;
          *(undefined4 *)(iVar4 + _DAT_00000188 + 8) = _DAT_00000220;
        }
      }
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < 0x16);
  }
  return 0;
}
