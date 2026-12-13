// 功能：功能未能确认；可见对 __memzero、_sp_i2cm_psu_power_part_0 的调用。
// 名称：sp_master_xfer
// 地址：0xc05eef68
// 组件：Linux
// 反编译器：Ghidra 12.2

int sp_master_xfer(int param_1,ushort *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 unaff_r10;

  iVar6 = *(int *)(param_1 + 0xc);
  if (param_3 == 0) {
    return -0x16;
  }
  iVar7 = iVar6 + 0x1d8;
  __memzero(iVar7,0x20);
  puVar1 = (undefined4 *)(param_1 + 0x170);
  if (0 < param_3) {
    param_1 = 0;
    unaff_r10 = 1;
  }
  *(undefined4 *)(iVar6 + 0x1d8) = *puVar1;
  *(undefined4 *)(iVar6 + 0x1dc) = 100;
  if (0 < param_3) {
    do {
      if ((int)((uint)param_2[1] << 0x1b) < 0) {
        return -0x16;
      }
      *(uint *)(iVar6 + 0x1e0) = (uint)*param_2;
      uVar3 = (uint)param_2[1];
      if ((int)(uVar3 << 0x11) < 0) {
        *(uint *)(iVar6 + 0x1e8) = (uint)param_2[2];
        uVar5 = *(undefined4 *)(param_2 + 4);
        *(undefined4 *)(iVar6 + 0x1e4) = unaff_r10;
        *(undefined4 *)(iVar6 + 0x1f0) = uVar5;
      }
      else {
        if (*(int *)(iVar6 + 0x1d8) == 0) {
          _sp_i2cm_psu_power_part_0(1);
          uVar3 = (uint)param_2[1];
        }
        uVar4 = (uint)param_2[2];
        if ((uVar3 & 1) == 0) {
          *(uint *)(iVar6 + 0x1e8) = uVar4;
          *(undefined4 *)(iVar6 + 0x1f0) = *(undefined4 *)(param_2 + 4);
          if (uVar4 < 4) {
            iVar2 = sp_i2cm_write();
          }
          else {
            iVar2 = sp_i2cm_dma_write(iVar7);
          }
        }
        else {
          *(uint *)(iVar6 + 0x1ec) = uVar4;
          *(undefined4 *)(iVar6 + 500) = *(undefined4 *)(param_2 + 4);
          if (uVar4 < 4) {
            iVar2 = sp_i2cm_read();
          }
          else {
            iVar2 = sp_i2cm_dma_read(iVar7);
          }
        }
        if (*(int *)(iVar6 + 0x1d8) == 0) {
          _sp_i2cm_psu_power_part_0();
        }
        if (iVar2 != 0) {
          return -5;
        }
      }
      param_1 = param_1 + 1;
      param_2 = param_2 + 6;
    } while (param_3 != param_1);
  }
  return param_3;
}
