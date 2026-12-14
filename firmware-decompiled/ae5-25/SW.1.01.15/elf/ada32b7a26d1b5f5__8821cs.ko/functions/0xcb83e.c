// 功能：实现 phydm_rx_avg_phy_rate：处理相关业务逻辑；调用 __aeabi_uidiv，使用字符串 "phydm_watchdog"，并访问全局量 LAB_000cb87e，根据条件分支处理。
// 名称：phydm_rx_avg_phy_rate
// 地址：0xcb83e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined2 phydm_rx_avg_phy_rate(int param_1)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  ushort *puVar6;
  uint uVar7;
  uint uVar8;
  ushort *puVar9;
  uint uVar10;
  short *psVar11;
  int iVar12;

  if (*(char *)(param_1 + 0x5de) == '\0') {
    if (*(char *)(param_1 + 0x608) == '\0') {
      bVar1 = **(byte **)(param_1 + 0xcc) < 0x24;
      uVar8 = 0;
      iVar3 = 0;
      iVar4 = 0;
      do {
        uVar7 = uVar8 & 0xff;
        if ((uVar7 != 0 || !bVar1) && (uVar7 != 4 || bVar1)) {
          uVar10 = (uint)*(ushort *)(param_1 + 0x5a2 + uVar8 * 2);
          iVar3 = uVar10 * *(ushort *)(phy_rate_table + uVar8 * 2) + iVar3;
          iVar4 = iVar4 + uVar10;
          if (0xb < (uVar7 + 1 & 0xff)) goto code_r0x000cb974;
        }
        uVar8 = uVar8 + 1;
      } while( true );
    }
    puVar9 = (ushort *)(phy_rate_table + 0x56);
    puVar6 = (ushort *)(param_1 + 0x5de);
    iVar3 = 0;
    iVar4 = 0;
    do {
      puVar6 = puVar6 + 1;
      puVar9 = puVar9 + 1;
      iVar3 = (uint)*puVar6 * ((uint)*puVar9 << **(sbyte **)(param_1 + 200) & 0xffff) + iVar3;
      iVar4 = iVar4 + (uint)*puVar6;
    } while (puVar6 != (ushort *)(param_1 + 0x5f2));
    iVar12 = 0x2c;
  }
  else {
    iVar3 = 0;
    iVar4 = 0;
    puVar6 = (ushort *)(param_1 + 0x5ba);
    puVar9 = (ushort *)(phy_rate_table + 0x18);
    do {
      puVar5 = puVar6 + 1;
      iVar3 = (uint)*puVar6 * ((uint)*puVar9 << **(sbyte **)(param_1 + 200) & 0xffff) + iVar3;
      iVar4 = iVar4 + (uint)*puVar6;
      puVar6 = puVar5;
      puVar9 = puVar9 + 1;
    } while (puVar5 != (ushort *)(param_1 + 0x5ca));
    iVar12 = 0xc;
  }
LAB_000cb87e:
  if (*(char *)(param_1 + 0x609) != '\0') {
    psVar11 = (short *)("phydm_watchdog" + iVar12 * 2 + 0xe);
    puVar6 = (ushort *)(param_1 + 0x5f2);
    do {
      puVar6 = puVar6 + 1;
      psVar11 = psVar11 + 1;
      iVar3 = (uint)*puVar6 * (uint)(ushort)(*psVar11 << 1) + iVar3;
      iVar4 = iVar4 + (uint)*puVar6;
    } while (puVar6 != (ushort *)(param_1 + 0x606));
  }
  if (*(char *)(param_1 + 0x5df) != '\0') {
    puVar9 = (ushort *)("phydm_watchdog" + iVar12 * 2 + 0xe);
    puVar6 = (ushort *)(param_1 + 0x5c8);
    do {
      puVar6 = puVar6 + 1;
      puVar9 = puVar9 + 1;
      iVar3 = (uint)*puVar6 * (uint)*puVar9 + iVar3;
      iVar4 = iVar4 + (uint)*puVar6;
    } while (puVar6 != (ushort *)(param_1 + 0x5dc));
  }
  if (iVar4 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = __aeabi_uidiv(iVar3);
  }
  return uVar2;
code_r0x000cb974:
  iVar12 = 0;
  goto LAB_000cb87e;
}
