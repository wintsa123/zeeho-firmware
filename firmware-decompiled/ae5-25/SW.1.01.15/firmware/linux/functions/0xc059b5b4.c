// 功能：解析固定或描述符格式 sense 到 scsi_sense_hdr，提取 key/asc/ascq 和长度并判断有效性。
// 名称：scsi_normalize_sense
// 地址：0xc059b5b4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 scsi_normalize_sense(byte *param_1,int param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;

  if (param_2 == 0 || param_1 == (byte *)0x0) {
    return 0;
  }
  __memzero(param_3,8);
  bVar1 = *param_1;
  bVar2 = bVar1 & 0x7f;
  *param_3 = bVar2;
  if ((param_3 == (byte *)0x0) || ((bVar1 & 0x70) != 0x70)) {
    return 0;
  }
  if (bVar2 < 0x72) {
    if (2 < param_2) {
      param_3[1] = param_1[2] & 0xf;
    }
    if (7 < param_2) {
      if ((int)(param_1[7] + 8) <= param_2) {
        param_2 = param_1[7] + 8;
      }
      if ((0xc < param_2) && (param_3[2] = param_1[0xc], param_2 != 0xd)) {
        param_3[3] = param_1[0xd];
        return 1;
      }
    }
  }
  else {
    if (1 < param_2) {
      param_3[1] = param_1[1] & 0xf;
    }
    if (2 < param_2) {
      param_3[2] = param_1[2];
    }
    if (3 < param_2) {
      param_3[3] = param_1[3];
    }
    if (7 < param_2) {
      param_3[7] = param_1[7];
      return 1;
    }
  }
  return 1;
}
