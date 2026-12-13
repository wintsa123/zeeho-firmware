// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x2d3e0 处的操作。
// 名称：FUN_ram_02d92ffa
// 地址：0x2d92ffa
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d92ffa(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;

  iVar1 = *(int *)(param_1[7] + 0x1d0);
  pbVar4 = (byte *)(iVar1 + 0x2d3df);
  iVar5 = *param_1;
  *(int *)(iVar1 + 0x2d374) = iVar5;
  iVar2 = param_1[1];
  if (*pbVar4 < *(byte *)(iVar1 + 0x2d3dd)) {
    uVar3 = param_1[2] - iVar2 & 0xffff;
    if (1 < uVar3) {
      uVar6 = (uint)CONCAT11(*(undefined1 *)(iVar5 + iVar2),*(undefined1 *)(iVar5 + iVar2 + 1));
      *(uint *)(iVar1 + 0x2d3e0) = uVar6;
      if (uVar3 < uVar6) {
        *(undefined4 *)(iVar1 + 0x2d3e0) = 0;
        return 0;
      }
      param_1[1] = iVar2 + 2;
      *(code **)(iVar1 + 0x2d344) = FUN_ram_02d92ffa;
      *(code **)(iVar1 + 8) = FUN_ram_02d939f4;
      *pbVar4 = *pbVar4 + 1;
      return 1;
    }
  }
  else {
    *(code **)(iVar1 + 0x2d344) = FUN_ram_02d932be;
    *(code **)(iVar1 + 8) = FUN_ram_02d932be;
  }
  return 0;
}
