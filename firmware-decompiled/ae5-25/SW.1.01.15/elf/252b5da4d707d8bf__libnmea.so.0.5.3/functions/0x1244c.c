// 功能：实现 nmea_gen_PASCD_CP：中止执行流程或报告断言失败；调用 __assert_fail、memset、sprintf、nmea_printf，使用字符串 "src/generate.c"，根据条件分支处理，包含循环遍历。
// 名称：nmea_gen_PASCD_CP
// 地址：0x1244c
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

void nmea_gen_PASCD_CP(undefined4 param_1,uint param_2,float *param_3)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  uint *puVar4;
  float *pfVar5;
  uint uVar6;
  uint local_2b4;
  undefined1 auStack_2b0 [646];
  uint uStack_2a;

  fVar3 = param_3[3];
  local_2b4 = (uint)((int)param_2 < 1);
  if (0x31 < (int)fVar3 - 1U) {
    local_2b4 = 1;
  }
  if ((local_2b4 != 0) || (param_2 < (int)fVar3 * 0xd + 0x1cU)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","src/generate.c",0x88,"nmea_gen_PASCD_CP");
  }
  memset(auStack_2b0,0,0x286);
  puVar4 = &local_2b4;
  if (fVar3 == 1.4013e-45) {
    uVar2 = 0;
  }
  else {
    uVar6 = 0;
    pfVar5 = param_3;
    do {
      iVar1 = sprintf((char *)puVar4,"%.2f,%.3f,",(double)pfVar5[4],(double)pfVar5[5]);
      puVar4 = (uint *)((int)puVar4 + iVar1);
      if (&uStack_2a <= puVar4) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("p < buf + BUF_LEN","src/generate.c",0x92,"nmea_gen_PASCD_CP");
      }
      uVar6 = uVar6 + 1;
      pfVar5 = pfVar5 + 2;
      uVar2 = (int)param_3[3] - 1;
    } while (uVar6 < uVar2);
  }
  sprintf((char *)puVar4,"%.2f,%.3f",(double)param_3[uVar2 * 2 + 4],(double)param_3[uVar2 * 2 + 5]);
  nmea_printf(param_1,param_2,"$PASCD,%.3f,%C,%C,%d,%d,%s",*(undefined1 *)(param_3 + 1),
              (double)*param_3,*(undefined1 *)(param_3 + 1),*(undefined1 *)((int)param_3 + 5),
              param_3[2],param_3[3],&local_2b4);
  return;
}
