// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003ff0d6
// 地址：0x3ff0d6
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_003ff0d6(uint param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  char *pcVar6;
  uint uVar7;
  bool bVar8;

  bVar5 = DAT_751b0001;
  uVar4 = 0;
  uVar1 = (ushort)(1 << (param_1 & 0xff));
  if (param_2 == -0x80) {
    _DAT_74900001 = _DAT_74900001 & ~uVar1;
    (&DAT_74900006)[param_1] = 0;
    (&DAT_74900003)[param_1] = bVar5;
  }
  else {
    pcVar6 = &DAT_751b0001 + param_1 * 0xb;
    if (DAT_751b0001 != 0) {
      bVar8 = (DAT_751b0001 & 1) != 0;
      if (bVar8) {
        uVar4 = (uint)(*pcVar6 < param_2);
      }
      uVar3 = (uint)bVar8;
      uVar7 = 0;
      for (bVar5 = DAT_751b0001 >> 1; bVar5 != 0; bVar5 = bVar5 - 1) {
        iVar2 = uVar3 + 1;
        uVar4 = (pcVar6[uVar3] < param_2) + uVar4 & 0xff;
        uVar3 = uVar3 + 2;
        uVar7 = (pcVar6[iVar2] < param_2) + uVar7 & 0xff;
      }
      uVar4 = uVar4 + uVar7 & 0xff;
    }
    if (param_2 < pcVar6[uVar4]) {
      (&DAT_74900006)[param_1] = pcVar6[uVar4] - (char)param_2;
    }
    else {
      (&DAT_74900006)[param_1] = 0;
    }
    (&DAT_74900003)[param_1] = (char)uVar4;
    _DAT_fcda0005 = _DAT_fcda0005 | uVar1;
  }
  return 0;
}
