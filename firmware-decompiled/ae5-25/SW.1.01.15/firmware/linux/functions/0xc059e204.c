// 功能：初始化 SCSI 设备的 device 结构：device_initialize、按“host:channel:id:lun”生成设备名、setup transport 设备并取父子设备引用。
// 名称：scsi_sysfs_device_initialize
// 地址：0xc059e204
// 组件：Linux
// 反编译器：Ghidra 12.2

int scsi_sysfs_device_initialize(int *param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  byte in_Q;

  piVar5 = param_1 + 0x3a;
  iVar8 = *param_1;
  iVar7 = param_1[0x27];
  device_initialize(piVar5);
  param_1[0x4a] = (int)&DAT_c08224c8;
  param_1[0x46] = (int)&DAT_c08224b0;
  dev_set_name(piVar5,"%d:%d:%d:%llu",*(undefined4 *)(*param_1 + 0xa4),param_1[0x12],param_1[0x11]);
  device_initialize(param_1 + 0x88);
  iVar3 = get_device(piVar5);
  param_1[0xd0] = (int)&DAT_c0822514;
  param_1[0x88] = iVar3;
  dev_set_name(param_1 + 0x88,"%d:%d:%d:%llu",*(undefined4 *)(*param_1 + 0xa4),param_1[0x12],
               param_1[0x11]);
  bVar1 = *(byte *)(iVar7 + 0x170);
  uVar4 = bVar1 - 1;
  cVar11 = 1 < uVar4;
  cVar12 = SBORROW4(uVar4,2);
  cVar9 = (int)(bVar1 - 3) < 0;
  cVar10 = uVar4 == 2;
  *(byte *)((int)param_1 + 0x65) = bVar1;
  if (uVar4 < 3) {
    cVar11 = (*(byte *)(iVar8 + 0x108) & 2) != 0;
    iVar3 = (uint)*(byte *)(iVar8 + 0x108) << 0x1f;
    cVar9 = iVar3 < 0;
    cVar10 = iVar3 == 0;
    if (!(bool)cVar9) {
      *(byte *)((int)param_1 + 0xad) = *(byte *)((int)param_1 + 0xad) | 4;
    }
  }
  transport_setup_device(piVar5);
  disableIRQinterrupts();
  piVar5 = *(int **)(iVar7 + 0x10);
  *(int **)(iVar7 + 0x10) = param_1 + 4;
  param_1[4] = iVar7 + 0xc;
  param_1[5] = (int)piVar5;
  *piVar5 = (int)(param_1 + 4);
  puVar6 = *(undefined4 **)(iVar8 + 4);
  *(int **)(iVar8 + 4) = param_1 + 2;
  param_1[2] = iVar8;
  param_1[3] = (int)puVar6;
  *puVar6 = param_1 + 2;
  piVar5 = (int *)(iVar7 + 0x150);
  HintPreloadData(piVar5);
  do {
    ExclusiveAccess(piVar5);
    iVar3 = *piVar5;
    bVar2 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar2);
  *piVar5 = iVar3 + 1;
  if ((iVar3 + 1 < 2) && (DAT_c08347f8 == '\0')) {
    DAT_c08347f8 = 1;
    iVar3 = warn_slowpath_null("include/linux/kref.h",0x2e);
    return iVar3;
  }
  return (uint)(byte)(cVar9 << 4 | cVar10 << 3 | cVar11 << 2 | cVar12 << 1 | in_Q) << 0x1b;
}
