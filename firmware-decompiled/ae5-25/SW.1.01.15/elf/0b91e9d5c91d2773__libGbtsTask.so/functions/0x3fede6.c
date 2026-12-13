// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003fede6
// 地址：0x3fede6
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003fede6(ushort *param_1)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  code *pcVar7;
  uint uVar8;
  ushort uVar9;
  undefined4 uVar10;

  uVar3 = *param_1;
  uVar4 = 0;
  uVar8 = 0x13;
  uVar6 = 9;
  uVar9 = uVar3 & 0x3ff;
  while (uVar2 = *(ushort *)(uVar6 * 8 + 0x737ce02b), uVar2 != uVar9) {
    if (uVar2 < uVar9) {
      uVar4 = uVar6 + 1 & 0xffff;
    }
    else {
      uVar8 = uVar6;
    }
    uVar6 = uVar4 + uVar8 >> 1;
    if (uVar8 <= uVar4) {
      thunk_EXT_FUN_b4031004(param_1);
      return;
    }
  }
  iVar5 = (*_DAT_18800001)();
  if ((iVar5 == 0) || (-1 < (int)((uint)*(byte *)(uVar6 * 8 + 0x737ce02e) << 0x1e))) {
    cVar1 = *(char *)(uVar6 * 8 + 0x737ce02d);
    if (((char)param_1[1] == cVar1) || (cVar1 == -1)) {
      if ((*(byte *)(uVar6 * 8 + 0x737ce02e) & 1) == 0) {
        (*_DAT_177c0001)(param_1,&DAT_177c0001);
        (*_DAT_cb200001)(DAT_02f90001,0x10);
        return;
      }
      pcVar7 = *(code **)(uVar6 * 8 + 0x737ce02f);
      if (((pcVar7 != (code *)0x0) && ((*pcVar7)(param_1), -1 < (int)_DAT_17780001 << 0x1b)) &&
         ((int)((uint)*(byte *)(uVar6 * 8 + 0x737ce02e) << 0x1d) < 0)) {
        (*_DAT_52700001)(0);
      }
      goto LAB_003feeb6;
    }
    uVar10 = 0x12;
  }
  else {
    uVar10 = 0xc;
  }
  (*_DAT_18800001)(0x10);
  (*_DAT_52700001)(uVar10,uVar3);
LAB_003feeb6:
  (*_DAT_17780001)(param_1);
  return;
}
