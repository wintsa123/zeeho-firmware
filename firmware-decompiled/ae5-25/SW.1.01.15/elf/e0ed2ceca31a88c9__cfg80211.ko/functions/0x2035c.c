// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __sw_hweight32、__sw_hweight8、__sw_hweight16，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002035c
// 地址：0x2035c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_0002035c(int param_1,int param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  bool bVar4;
  short *psVar5;
  int iVar6;
  char *pcVar8;
  char *pcVar7;
  bool bVar9;

  param_2 = param_2 * 0x24;
  iVar6 = *(int *)(param_3 + param_2);
  uVar3 = __sw_hweight32(iVar6);
  if (uVar3 < 2) {
    bVar4 = false;
    pcVar8 = (char *)(param_2 + 4 + param_3);
    do {
      pcVar7 = pcVar8 + 1;
      uVar3 = __sw_hweight8(*pcVar8);
      if (1 < uVar3) {
        return 0xffffffea;
      }
      if (*pcVar8 != '\0') {
        if (bVar4) {
          return 0xffffffea;
        }
        bVar4 = true;
      }
      bVar9 = iVar6 != 0;
      if ((bool)(bVar9 & bVar4)) {
        return 0xffffffea;
      }
      pcVar8 = pcVar7;
    } while (pcVar7 != (char *)(param_2 + 0xe + param_3));
    psVar5 = (short *)(param_2 + 0xc + param_3);
    bVar2 = false;
    do {
      psVar5 = psVar5 + 1;
      uVar3 = __sw_hweight16(*psVar5);
      if (1 < uVar3) {
        return 0xffffffea;
      }
      if (*psVar5 == 0) {
        bVar1 = (bool)(bVar9 & bVar2);
      }
      else {
        if (bVar2) {
          return 0xffffffea;
        }
        bVar2 = true;
        bVar1 = bVar9;
      }
      if (bVar1) {
        return 0xffffffea;
      }
    } while ((short *)(param_3 + param_2 + 0x1c) != psVar5);
    if ((((!(bool)(bVar4 & bVar2)) && ((bVar4 || iVar6 != 0) || bVar2)) &&
        ((iVar6 == 0 || ((int)((uint)*(byte *)(param_1 + 0x170) << 0x19) < 0)))) &&
       ((!bVar4 || (*(char *)(param_1 + 0x170) < '\0')))) {
      if (!bVar2) {
        return 0;
      }
      if ((int)((uint)*(byte *)(param_1 + 0x171) << 0x1f) < 0) {
        return 0;
      }
    }
  }
  return 0xffffffea;
}
