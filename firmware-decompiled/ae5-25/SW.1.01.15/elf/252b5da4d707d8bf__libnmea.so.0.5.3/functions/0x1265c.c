// 功能：实现 nmea_info2GPGSV：处理相关业务逻辑；调用 nmea_zero_GPGSV、nmea_gsv_npack、FUN_0001501c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：nmea_info2GPGSV
// 地址：0x1265c
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

void nmea_info2GPGSV(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int extraout_r1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;

  nmea_zero_GPGSV(param_2);
  iVar1 = *(int *)(param_1 + 0x74);
  if (0xb < iVar1) {
    iVar1 = 0xc;
  }
  param_2[2] = iVar1;
  iVar1 = nmea_gsv_npack();
  if (iVar1 == 0) {
    iVar1 = 1;
    *param_2 = 1;
  }
  else {
    *param_2 = iVar1;
  }
  if (iVar1 <= param_3) {
    FUN_0001501c(param_3);
    param_3 = extraout_r1;
  }
  param_2[1] = param_3;
  iVar1 = 0;
  do {
    puVar6 = (undefined4 *)(param_3 * 0x50 + param_1 + 0x78 + iVar1);
    puVar5 = (undefined4 *)((int)param_2 + iVar1 + 0xc);
    iVar1 = iVar1 + 0x14;
    uVar2 = puVar6[1];
    uVar3 = puVar6[2];
    uVar4 = puVar6[3];
    *puVar5 = *puVar6;
    puVar5[1] = uVar2;
    puVar5[2] = uVar3;
    puVar5[3] = uVar4;
    puVar5[4] = puVar6[4];
  } while (iVar1 != 0x50);
  return;
}
