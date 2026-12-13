// 功能：功能未能确认；可见对 scsi_bios_ptable、scsi_partsize_part_0 的调用。
// 名称：scsicam_bios_param
// 地址：0xc0596ab8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
scsicam_bios_param(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  bool bVar6;
  undefined8 uVar7;

  iVar1 = scsi_bios_ptable();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  if (*(short *)(iVar1 + 0x40) == -0x55ab) {
    iVar2 = scsi_partsize_part_0(iVar1,param_3,param_5 + 2,param_5,param_5 + 1);
    kfree(iVar1);
    if (iVar2 == -1 && param_4 == 0) goto LAB_c0596b16;
LAB_c0596b84:
    if (iVar2 != 0) goto LAB_c0596b88;
  }
  else {
    kfree(iVar1,*(short *)(iVar1 + 0x40),param_5 + 2);
    if (param_4 != 0) goto LAB_c0596b88;
LAB_c0596b16:
    iVar1 = (int)((ulonglong)(param_3 >> 0xb) * 0x84210c6 >> 0x20);
    if (param_3 + iVar1 * -0xf800 == 0) {
      *param_5 = iVar1;
      param_5[1] = 0x3e;
      param_5[2] = 0x400;
    }
    else {
      iVar1 = iVar1 + 1;
      uVar7 = __aeabi_uidivmod(param_3,iVar1 * 0x400);
      iVar3 = (int)uVar7;
      if ((int)((ulonglong)uVar7 >> 0x20) != 0) {
        iVar2 = -1;
        if ((uint)(iVar3 * iVar1 + iVar1) <= param_3) {
          iVar2 = 0;
        }
        iVar4 = __udivsi3(param_3);
        *param_5 = iVar1;
        param_5[1] = iVar3 + 1;
        param_5[2] = iVar4;
        goto LAB_c0596b84;
      }
      param_5[1] = iVar3;
      *param_5 = iVar1;
      param_5[2] = 0x400;
    }
  }
  if ((*param_5 < 0x100) && (param_5[1] < 0x40)) {
    return 0;
  }
LAB_c0596b88:
  bVar6 = param_4 >> 0xb == 0;
  if (param_4 >> 0xb == 0) {
    bVar6 = (param_3 >> 0xb | param_4 << 0x15) < 0xffff;
  }
  if (bVar6) {
    uVar5 = 0x800;
    *param_5 = 0x40;
    param_5[1] = 0x20;
  }
  else {
    *param_5 = 0xff;
    param_5[1] = 0x3f;
    bVar6 = param_4 == 0;
    if (param_4 == 0) {
      bVar6 = param_3 < 0x3ec0c140;
    }
    if (!bVar6) {
      param_5[2] = 0xffff;
      return 0;
    }
    uVar5 = 0x3ec1;
  }
  iVar1 = __udivsi3(param_3,uVar5);
  param_5[2] = iVar1;
  return 0;
}
