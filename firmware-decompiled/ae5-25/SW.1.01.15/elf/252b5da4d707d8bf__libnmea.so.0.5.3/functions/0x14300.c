// 功能：实现 nmea_GPRMC2info：中止执行流程或报告断言失败；调用 __assert_fail，使用字符串 "pack && info"，根据条件分支处理，读写参数对象字段。
// 名称：nmea_GPRMC2info
// 地址：0x14300
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

void nmea_GPRMC2info(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  double dVar4;
  double dVar5;

  if (param_1 == (uint *)0x0 || param_2 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("pack && info","src/parse.c",0x1d1,"nmea_GPRMC2info");
  }
  if ((char)param_1[7] == 'A') {
    if (param_2[8] == 0) {
      param_2[8] = 2;
    }
    if (param_2[9] == 1) {
      param_2[9] = 2;
    }
  }
  else if ((char)param_1[7] == 'V') {
    param_2[8] = 0;
    param_2[9] = 1;
  }
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  dVar4 = *(double *)(param_1 + 8);
  param_2[1] = *param_1;
  param_2[2] = uVar1;
  param_2[3] = uVar2;
  param_2[4] = uVar3;
  uVar1 = param_1[5];
  uVar2 = param_1[6];
  param_2[5] = param_1[4];
  param_2[6] = uVar1;
  param_2[7] = uVar2;
  dVar5 = *(double *)(param_1 + 0xc);
  uVar1 = param_1[0x12];
  uVar2 = param_1[0x13];
  if ((char)param_1[10] != 'N') {
    dVar4 = -dVar4;
  }
  *(double *)(param_2 + 0x10) = dVar4;
  dVar4 = *(double *)(param_1 + 0x10);
  uVar3 = param_1[0xe];
  param_2[0x18] = uVar1;
  param_2[0x19] = uVar2;
  *param_2 = *param_2 | 8;
  if ((char)uVar3 != 'E') {
    dVar5 = -dVar5;
  }
  *(double *)(param_2 + 0x16) = dVar4 * 1.852;
  *(double *)(param_2 + 0x12) = dVar5;
  return;
}
