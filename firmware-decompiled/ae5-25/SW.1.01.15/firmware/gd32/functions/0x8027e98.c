// 功能：功能未能确认；函数体调用了 FUN_0802a370、FUN_0801fe66。
// 名称：FUN_08027e98
// 地址：0x8027e98
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08027e98(undefined4 param_1,byte *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  undefined2 local_22 [3];

  local_22[0] = 0x43;
  uVar2 = (param_3 & 0x7ff) >> 3;
  if (uVar2 != 0) {
    pbVar3 = param_2 + (uVar2 - 1 & 0xff) * 8 + 8;
    do {
      iVar1 = FUN_0802a370(param_1,(uint)param_2[2] << 0x10 | (uint)param_2[3] << 0x18 |
                                   (uint)*param_2 | (uint)param_2[1] << 8,
                           (uint)param_2[6] << 0x10 | (uint)param_2[7] << 0x18 | (uint)param_2[4] |
                           (uint)param_2[5] << 8,local_22);
      if (((iVar1 == 0) && (iVar1 = FUN_0801fe66(0x200058e0,local_22), iVar1 == 0)) &&
         (iVar1 = FUN_0801fdb2(0x200058e0,local_22), iVar1 != 0)) {
        FUN_080206f0(1,"CFCP_VHAL",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHal.c"
                     ,0x169,"Add SyncTable Item, Queue Overflow.");
      }
      param_2 = param_2 + 8;
    } while (param_2 != pbVar3);
  }
  return;
}
