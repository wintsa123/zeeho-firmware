// 功能：功能未能确认；SCSI的获取路径（scsi_get_sense_info_fld），调用 scsi_sense_desc_find。
// 名称：scsi_get_sense_info_fld
// 地址：0xc0597a6c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 scsi_get_sense_info_fld(byte *param_1,int param_2,uint *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  if (param_2 < 7) {
    return 0;
  }
  uVar5 = *param_1 & 0x7f;
  if (uVar5 < 0x72) {
    if ((0x6f < uVar5) && ((int)((uint)*param_1 << 0x18) < 0)) {
      uVar5 = (uint)param_1[4] * 0x10000 + (uint)param_1[3] * 0x1000000 + (uint)param_1[6] +
              (uint)param_1[5] * 0x100;
      *param_3 = uVar5;
      param_3[1] = (int)uVar5 >> 0x1f;
      return 1;
    }
  }
  else if (((uVar5 - 0x72 < 2) &&
           (iVar1 = scsi_sense_desc_find(param_1,param_2,0,param_1,param_4), iVar1 != 0)) &&
          (*(char *)(iVar1 + 1) == '\n')) {
    uVar2 = 0;
    iVar4 = 1;
    uVar5 = 0;
    do {
      uVar3 = uVar5 << 8 | uVar2 >> 0x18;
      if (iVar4 == 1) {
        uVar2 = uVar2 | *(byte *)(iVar1 + 4);
        uVar3 = uVar5;
      }
      else {
        uVar2 = (uint)*(byte *)(iVar1 + 3 + iVar4) | uVar2 << 8;
        if (iVar4 == 8) {
          *param_3 = uVar2;
          param_3[1] = uVar3;
          return 1;
        }
      }
      iVar4 = iVar4 + 1;
      uVar5 = uVar3;
    } while( true );
  }
  return 0;
}
