// 功能：检查 flash_87xx。
// 名称：check_flash_87xx
// 地址：0xc0168
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 check_flash_87xx(int param_1,byte *param_2,byte *param_3)

{
  ushort uVar1;
  byte *pbVar2;
  undefined4 uVar3;
  uint uVar4;
  byte *pbVar5;
  short sVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  uint local_3c;
  byte *local_38;

  iVar11 = *(int *)(param_1 + 0x104);
  uVar1 = *(ushort *)(param_1 + 0x1da);
  uVar3 = (**(code **)(*(int *)(param_1 + 0x108) + 0x4c))(*(undefined4 *)(param_1 + 0xfc),0x1000);
  if (param_3 != (byte *)0x0) {
    local_3c = 0;
    local_38 = param_3;
    do {
      pbVar5 = local_38;
      if ((byte *)0x7ff < local_38) {
        pbVar5 = (byte *)0x800;
      }
      if (local_38 == (byte *)0x0) break;
      pbVar9 = (byte *)0x0;
      uVar4 = (uVar1 & 0x1f) << 7;
      sVar6 = (uVar1 >> 5) + 0x780;
      while( true ) {
        (**(code **)(iVar11 + 0xd4))(param_1,0x140,sVar6);
        pbVar7 = (byte *)(uVar4 | 0x8000);
        pbVar2 = pbVar7 + (-1 - (int)pbVar9);
        iVar10 = (int)pbVar9 - (int)param_2;
        pbVar8 = param_2;
        do {
          uVar4 = (**(code **)(iVar11 + 200))(param_1,pbVar7);
          param_2 = pbVar8 + 1;
          if (*pbVar8 != uVar4) {
            (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                      (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]check flash!!\n");
            (**(code **)(*(int *)(param_1 + 0x108) + 0x48))
                      (*(undefined4 *)(param_1 + 0xfc),uVar3,0x1000);
            return 0x17;
          }
          pbVar9 = param_2 + iVar10;
        } while ((pbVar7 != pbVar5 + (int)pbVar2) &&
                (pbVar7 = pbVar7 + 1, pbVar8 = param_2, ((uint)pbVar7 & 0xffff) < 0x9000));
        sVar6 = sVar6 + 1;
        if (pbVar5 <= pbVar9) break;
        uVar4 = local_3c;
      }
      local_38 = local_38 + -(int)pbVar5;
    } while (local_38 != (byte *)0x0);
  }
  (**(code **)(*(int *)(param_1 + 0x108) + 0x48))(*(undefined4 *)(param_1 + 0xfc),uVar3,0x1000);
  return 0;
}
