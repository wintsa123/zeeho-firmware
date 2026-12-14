// 功能：解析车辆信号接收帧，区分同步控制与普通属性。普通记录按信号编号查表，调用记录 +0x10 的非空接收回调。
// 名称：FUN_080281c8
// 地址：0x80281c8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080281c8(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  ushort local_24;
  undefined2 local_22;

  uVar2 = (uint)*(byte *)(param_2 + 4) << 0x10 | (uint)*(byte *)(param_2 + 5) << 0x18 |
          (uint)*(byte *)(param_2 + 2) | (uint)*(byte *)(param_2 + 3) << 8;
  if (uVar2 == 0x21411031) {
    FUN_08027d70(&DAT_080534ec,param_2 + 2,param_1);
  }
  else if (uVar2 == 0x21417310) {
    if (DAT_20005b73 == '\x01') {
      DAT_20005b72 = 0;
      DAT_20000205 = 0xff;
      _DAT_20005b70 = 0;
      DAT_20005b74 = 0;
    }
    FUN_0802af74();
    DAT_200058ec = 1;
    FUN_080206f0(3,"CFCP_VHAL",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHal.c"
                 ,0x284,"VHAL is ready, Report Sync Info.send info ");
    FUN_08027e98(&DAT_080534ec,param_2 + 2,param_1);
    FUN_08027f4c();
  }
  else {
    local_22 = 0x43;
    if (10 < param_1) {
      uVar2 = 0;
      do {
        iVar3 = param_2 + uVar2;
        bVar1 = *(byte *)(param_2 + uVar2);
        iVar3 = FUN_0802a370(&DAT_080534ec,
                             (uint)*(byte *)(iVar3 + 4) << 0x10 | (uint)*(byte *)(iVar3 + 5) << 0x18
                             | (uint)*(byte *)(iVar3 + 2) | (uint)*(byte *)(iVar3 + 3) << 8,
                             (uint)*(byte *)(iVar3 + 8) << 0x10 | (uint)*(byte *)(iVar3 + 9) << 0x18
                             | (uint)*(byte *)(iVar3 + 6) | (uint)*(byte *)(iVar3 + 7) << 8,
                             &local_22);
        if (((iVar3 == 0) && (iVar3 = FUN_0802a3ba(&DAT_080534ec,local_22,&local_24), iVar3 == 0))
           && (*(code **)(&DAT_080534fc + (uint)local_24 * 0x14) != (code *)0x0)) {
          (**(code **)(&DAT_080534fc + (uint)local_24 * 0x14))
                    (uVar2 + 10 + param_2,param_1 - 10U & 0xffff);
        }
        uVar2 = uVar2 + (short)(ushort)bVar1 + 2 & 0xff;
      } while (10 < (int)(param_1 - uVar2));
    }
  }
  return;
}
