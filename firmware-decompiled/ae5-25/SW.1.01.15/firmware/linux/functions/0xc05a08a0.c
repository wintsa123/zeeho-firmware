// 功能：功能未能确认；可见对 scsi_disk_get、scsi_block_when_processing_errors 的调用。
// 名称：sd_open
// 地址：0xc05a08a0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sd_open(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  bool bVar7;

  iVar1 = scsi_disk_get(*(undefined4 *)(param_1 + 0x48));
  if (iVar1 == 0) {
    return 0xfffffffa;
  }
  iVar6 = *(int *)(iVar1 + 4);
  iVar2 = scsi_block_when_processing_errors(iVar6);
  if (iVar2 != 0) {
    if (((int)((uint)*(byte *)(iVar6 + 0xa8) << 0x1f) < 0) || (*(char *)(iVar1 + 0x179) != '\0')) {
      check_disk_change(param_1);
      if (((int)((uint)*(byte *)(iVar6 + 0xa8) << 0x1f) < 0) &&
         ((*(char *)(iVar1 + 0x178) == '\0' && (-1 < param_2 << 0x19)))) {
        uVar5 = 0xffffff85;
        goto LAB_c05a08ec;
      }
      if ((*(char *)(iVar1 + 0x179) != '\0') && (param_2 << 0x1e < 0)) {
        uVar5 = 0xffffffe2;
        goto LAB_c05a08ec;
      }
    }
    uVar3 = *(uint *)(iVar6 + 900);
    bVar7 = 3 < uVar3;
    if (uVar3 != 4) {
      bVar7 = uVar3 != 6;
    }
    if (bVar7 && (uVar3 != 4 && uVar3 != 7)) {
      piVar4 = (int *)(iVar1 + 0x144);
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        iVar1 = *piVar4;
        bVar7 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar7);
      *piVar4 = iVar1 + 1;
      if (((iVar1 + 1 == 1) && ((int)((uint)*(byte *)(iVar6 + 0xa8) << 0x1f) < 0)) &&
         (iVar1 = scsi_block_when_processing_errors(iVar6), iVar1 != 0)) {
        scsi_set_medium_removal(iVar6,1);
      }
      return 0;
    }
  }
  uVar5 = 0xfffffffa;
LAB_c05a08ec:
  scsi_disk_put(iVar1);
  return uVar5;
}
