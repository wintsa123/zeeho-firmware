// 功能：SPI NAND 设备信息 sysfs 读取：未就绪时返回提示，否则输出芯片名、ID、chip 数量、块/页/OOB 大小及 ECC 尺寸/强度/步长。
// 名称：devinfo_get
// 地址：0xc05b31cc
// 组件：Linux
// 反编译器：Ghidra 12.2（旧版）

char * devinfo_get(char *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  char cVar6;
  int iVar7;
  char *param0;
  int iVar8;
  char *pcVar9;

  iVar8 = DAT_c0849c48;
  uVar3 = s_SPI_NAND_device_is_not_ready__c076f5e8._12_4_;
  uVar2 = s_SPI_NAND_device_is_not_ready__c076f5e8._8_4_;
  uVar1 = s_SPI_NAND_device_is_not_ready__c076f5e8._4_4_;
  if (DAT_c0849c48 == 0) {
    *(undefined4 *)param_1 = s_SPI_NAND_device_is_not_ready__c076f5e8._0_4_;
    *(undefined4 *)(param_1 + 4) = uVar1;
    *(undefined4 *)(param_1 + 8) = uVar2;
    uVar4 = s_SPI_NAND_device_is_not_ready__c076f5e8._24_4_;
    uVar2 = s_SPI_NAND_device_is_not_ready__c076f5e8._20_4_;
    uVar1 = s_SPI_NAND_device_is_not_ready__c076f5e8._16_4_;
    *(undefined4 *)(param_1 + 0xc) = uVar3;
    cVar6 = s_SPI_NAND_device_is_not_ready__c076f5e8[0x1e];
    uVar5 = s_SPI_NAND_device_is_not_ready__c076f5e8._28_2_;
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    *(undefined4 *)(param_1 + 0x14) = uVar2;
    *(undefined4 *)(param_1 + 0x18) = uVar4;
    *(undefined2 *)(param_1 + 0x1c) = uVar5;
    param_1[0x1e] = cVar6;
    return (char *)0x1e;
  }
  iVar7 = sprintf(param_1,s_name____s_c076f660,*(char **)(DAT_c0849c48 + 0x594));
  param0 = param_1 + iVar7;
  pcVar9 = param0 + 0xe;
  sprintf(param0,s_id____08X_c076f66c,*(uint *)(iVar8 + 0x5b8));
  iVar7 = sprintf(pcVar9,s_chip_number____d_c076f678,*(int *)(iVar8 + 0x5bc));
  pcVar9 = pcVar9 + iVar7;
  iVar7 = sprintf(pcVar9,s_block_size____d_c076f68c,*(int *)(*(int *)(iVar8 + 8) + 0x10));
  pcVar9 = pcVar9 + iVar7;
  iVar7 = sprintf(pcVar9,s_page_size____d_c076f6a0,*(int *)(*(int *)(iVar8 + 8) + 0x14));
  pcVar9 = pcVar9 + iVar7;
  iVar7 = sprintf(pcVar9,s_oob_size____d_c076f6b0,*(int *)(*(int *)(iVar8 + 8) + 0x1c));
  pcVar9 = pcVar9 + iVar7;
  iVar7 = sprintf(pcVar9,s_oob_avail____d_c076f6c0,*(int *)(*(int *)(iVar8 + 8) + 0x20));
  pcVar9 = pcVar9 + iVar7;
  iVar7 = sprintf(pcVar9,s_ecc_size____d_c076f6d0,*(int *)(iVar8 + 0x514));
  pcVar9 = pcVar9 + iVar7;
  iVar7 = sprintf(pcVar9,s_ecc_strength____d_c076f6e0,*(int *)(iVar8 + 0x520));
  iVar8 = sprintf(pcVar9 + iVar7,s_ecc_step____d_c076f6f4,*(int *)(iVar8 + 0x510));
  return pcVar9 + iVar7 + (iVar8 - (int)param_1);
}
