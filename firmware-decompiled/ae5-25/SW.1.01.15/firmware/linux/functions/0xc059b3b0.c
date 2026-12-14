// 功能：在 descriptor 格式 sense 缓冲区中按描述符类型查找并返回其指针。
// 名称：scsi_sense_desc_find
// 地址：0xc059b3b0
// 组件：Linux
// 反编译器：Ghidra 12.2

byte * scsi_sense_desc_find(byte *param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  if (param_2 < 8) {
    return (byte *)0x0;
  }
  uVar3 = (uint)param_1[7];
  if ((uVar3 == 0) || (1 < *param_1 - 0x72)) {
    return (byte *)0x0;
  }
  param_1 = param_1 + 8;
  uVar2 = param_2 - 8U;
  if ((int)uVar3 <= (int)(param_2 - 8U)) {
    uVar2 = uVar3;
  }
  if (uVar2 == 0) {
    param_1 = (byte *)0x0;
  }
  else {
    if (uVar2 != 1) {
      iVar1 = 0;
      do {
        iVar1 = iVar1 + param_1[1] + 2;
        if (*param_1 == param_3) {
          return param_1;
        }
        param_1 = param_1 + param_1[1] + 2;
        if ((int)uVar2 <= iVar1) {
          return (byte *)0x0;
        }
      } while (iVar1 < (int)(uVar2 - 1));
    }
    if (param_3 != *param_1) {
      param_1 = (byte *)0x0;
    }
  }
  return param_1;
}
