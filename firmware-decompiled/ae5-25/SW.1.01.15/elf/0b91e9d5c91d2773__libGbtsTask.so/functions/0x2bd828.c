// 功能：实现 cJSON_ParseWithOpts：解析输入并执行相应处理流程；调用 FUN_002bc0b0、FUN_002bc8c0、cJSON_Delete、software_udf、__stack_chk_fail，操作全局量 DAT_004863d8、LAB_002bd88a，根据条件分支处理，包含循环遍历。
// 名称：cJSON_ParseWithOpts
// 地址：0x2bd828
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void cJSON_ParseWithOpts(byte *param_1,undefined4 *param_2,int param_3)

{
  code *pcVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;

  iVar3 = __stack_chk_guard;
  iVar4 = FUN_002bc0b0();
  DAT_004863d8 = (byte *)0x0;
  if (iVar4 != 0) {
    if (param_1 != (byte *)0x0) {
      bVar2 = *param_1;
      while ((bVar2 - 1 < 0x20 && (param_1 = param_1 + 1, param_1 != (byte *)0x0))) {
        bVar2 = *param_1;
      }
    }
    pbVar5 = (byte *)FUN_002bc8c0(iVar4,param_1);
    if (pbVar5 == (byte *)0x0) {
      cJSON_Delete(iVar4);
      iVar4 = 0;
      goto LAB_002bd88a;
    }
    if (param_3 != 0) {
      while( true ) {
        pbVar6 = pbVar5 + 1;
        if (0x1f < *pbVar5 - 1) break;
        pbVar5 = pbVar6;
        if (pbVar6 == (byte *)0x0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0x2bd8aa);
          (*pcVar1)();
        }
      }
      if (*pbVar5 != 0) {
        cJSON_Delete(iVar4);
        iVar4 = 0;
        DAT_004863d8 = pbVar5;
        goto LAB_002bd88a;
      }
    }
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = pbVar5;
      goto LAB_002bd88a;
    }
  }
LAB_002bd88a:
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}
