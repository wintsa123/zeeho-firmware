// 功能：实现 nmea_find_tail：中止执行流程或报告断言失败；调用 __assert_fail、nmea_atoi，使用字符串 "buff && res_crc"，根据条件分支处理，包含循环遍历。
// 名称：nmea_find_tail
// 地址：0x13c24
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

int nmea_find_tail(byte *param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;

  pbVar4 = param_1 + param_2;
  if (param_1 == (byte *)0x0 || param_3 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("buff && res_crc","src/parse.c",0x8f,"nmea_find_tail");
  }
  *param_3 = 0xffffffff;
  if (param_1 < pbVar4) {
    uVar3 = 0;
    iVar1 = 0;
    do {
      uVar2 = (uint)*param_1;
      if (uVar2 == 0x24) {
        if (iVar1 != 0) {
          return iVar1;
        }
      }
      else {
        if (uVar2 == 0x2a) {
          if (pbVar4 < param_1 + 5) {
            return 0;
          }
          if (param_1[3] != 0xd) {
            return 0;
          }
          if (param_1[4] != 10) {
            return 0;
          }
          uVar2 = nmea_atoi(param_1 + 1,2,0x10);
          if (uVar2 == uVar3) {
            *param_3 = uVar3;
          }
          else {
            *param_3 = 0xffffffff;
          }
          return param_2 - ((int)pbVar4 - (int)(param_1 + 5));
        }
        if (iVar1 != 0) {
          uVar3 = uVar3 ^ uVar2;
        }
      }
      iVar1 = iVar1 + 1;
      param_1 = param_1 + 1;
    } while (param_2 != iVar1);
  }
  return 0;
}
