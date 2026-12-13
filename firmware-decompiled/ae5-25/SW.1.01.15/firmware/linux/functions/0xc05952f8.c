// 功能：功能未能确认；SCSI的获取路径（scsi_get_vpd_page），调用 scsi_vpd_inquiry。
// 名称：scsi_get_vpd_page
// 地址：0xc05952f8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 scsi_get_vpd_page(int param_1,uint param_2,int param_3,int param_4)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;

  if (((*(byte *)(param_1 + 0xaa) & 0x40) == 0) &&
     (iVar3 = param_4,
     iVar2 = scsi_vpd_inquiry(param_1,param_3,*(byte *)(param_1 + 0xaa) & 0x40,param_4,param_4),
     3 < iVar2)) {
    if (param_2 == 0) {
      return 0;
    }
    iVar4 = param_4;
    if (iVar2 <= param_4) {
      iVar4 = iVar2;
    }
    if (iVar4 < 5) {
      pbVar5 = (byte *)0x4;
    }
    else {
      pbVar6 = (byte *)(param_3 + 3);
      do {
        pbVar1 = pbVar6 + 1;
        pbVar5 = pbVar6 + (2 - param_3);
        if (*pbVar1 == param_2) goto LAB_c0595342;
        pbVar6 = pbVar1;
      } while (pbVar1 != (byte *)(param_3 + -1 + iVar4));
    }
    if (param_4 <= (int)pbVar5 && (int)pbVar5 < iVar2) {
LAB_c0595342:
      iVar3 = scsi_vpd_inquiry(param_1,param_3,param_2,param_4,iVar3);
      if (-1 < iVar3) {
        return 0;
      }
    }
  }
  return 0xffffffea;
}
