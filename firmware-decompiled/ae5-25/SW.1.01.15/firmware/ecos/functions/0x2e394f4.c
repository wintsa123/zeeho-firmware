// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e389f0、FUN_ram_02e38a4a，使用字符串 "[Disp][%s:%d] pRegion / pCurRegion is NULL "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e394f4
// 地址：0x2e394f4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e394f4(uint param_1,uint *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  int unaff_gp;

  if (2 < param_1) {
    return 4;
  }
  puVar2 = (undefined4 *)(unaff_gp + 0x818 + param_1 * 0x14);
  puVar5 = (uint *)*puVar2;
  if ((param_2 == (uint *)0x0) || (puVar5 == (uint *)0x0)) {
    FUN_ram_02e6869e("[Disp][%s:%d] pRegion / pCurRegion is NULL\n","DRV_OSD_SetMainRegion",0x7b4);
  }
  else {
    uVar6 = *param_2;
    if (uVar6 == param_1) {
      puVar4 = (uint *)puVar2[2];
      if ((puVar4 == (uint *)0x0) || (puVar4 == param_2)) {
        if (puVar5 != param_2) {
          puVar4 = puVar5;
          do {
            if ((uint *)puVar4[0x2b] == param_2) {
              puVar4[0x2b] = param_2[0x2b];
              uVar3 = param_2[0x2a];
              *(undefined4 *)(puVar4[0x2a] + 0x18) = *(undefined4 *)(uVar3 + 0x18);
              param_2[0x2b] = 0;
              *(undefined4 *)(uVar3 + 0x18) = 0xe0ffffff;
            }
            puVar4 = (uint *)puVar4[0x2b];
          } while (puVar4 != (uint *)0x0);
          uVar3 = puVar5[0x2a];
          param_2[0x2b] = (uint)puVar5;
          *(uint *)(param_2[0x2a] + 0x18) =
               ((uVar3 & 0xff0000) << 8 | (uVar3 & 0xff000000) >> 8) >> 0x10 |
               ((uVar3 & 0xff) << 8 | (uVar3 & 0xff00) >> 8) << 0x10;
          *(uint **)(unaff_gp + 0x818 + uVar6 * 0x14) = param_2;
          param_2[0x27] = param_2[0x27] | 0x40;
          return 0;
        }
        FUN_ram_02e389f0(uVar6);
        iVar1 = *(int *)(unaff_gp + 0x854) + uVar6 * 0x80;
        if ((*(uint *)(iVar1 + 0x44) != puVar5[5]) || (*(uint *)(iVar1 + 0x4c) != puVar5[6])) {
          param_2[0x27] = param_2[0x27] | 0x40;
          FUN_ram_02e6869e("[Disp][%s:%d] not move it %d 0x%x\n","DRV_OSD_SetMainRegion",0x7cb,uVar6
                           ,puVar5[0x2a]);
        }
        FUN_ram_02e38a4a(uVar6);
      }
      else {
        FUN_ram_02e6869e("[Disp][%s:%d] set main region, but force park region now. %d\n",
                         "DRV_OSD_SetMainRegion",0x7c0,uVar6);
      }
    }
    else {
      FUN_ram_02e6869e("[Disp][%s:%d] your region %x is not in OSD %d\n","DRV_OSD_SetMainRegion",
                       0x7ba,param_2);
    }
  }
  return 1;
}
