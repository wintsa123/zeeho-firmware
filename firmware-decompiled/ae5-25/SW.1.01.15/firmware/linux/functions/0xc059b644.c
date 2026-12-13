// 功能：功能未能确认；SCSI的映射路径（scsi_dma_map），调用 sg_next、software_udf。
// 名称：scsi_dma_map
// 地址：0xc059b644
// 组件：Linux
// 反编译器：Ghidra 12.2

int scsi_dma_map(undefined4 *param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;

  iVar4 = param_1[0x1b];
  if (iVar4 == 0) {
    return 0;
  }
  uVar7 = param_1[0x1a];
  uVar8 = param_1[0x18];
  iVar6 = *(int *)(*(int *)*param_1 + 0x3ac);
  if (iVar6 == 0) {
    puVar5 = &DAT_c0805024;
  }
  else {
    puVar5 = *(undefined4 **)(iVar6 + 0xf0);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = &DAT_c0805024;
    }
  }
  if (0 < iVar4) {
    iVar3 = 0;
    uVar2 = uVar7;
    do {
      iVar3 = iVar3 + 1;
      uVar2 = sg_next(uVar2);
    } while (iVar4 != iVar3);
  }
  if (uVar8 < 3) {
    iVar4 = (*(code *)puVar5[6])(iVar6,uVar7,iVar4,uVar8,0);
    if (-1 < iVar4) {
      if (iVar4 == 0) {
        iVar4 = -0xc;
      }
      return iVar4;
    }
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc059b6bc);
  (*pcVar1)();
}
