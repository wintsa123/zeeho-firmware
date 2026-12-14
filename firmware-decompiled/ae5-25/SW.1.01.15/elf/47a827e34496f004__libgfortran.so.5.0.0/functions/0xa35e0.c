// 功能：实现 _gfortran_date_and_time：中止执行流程或报告断言失败；调用 gettimeofday、localtime_r、gmtime_r、snprintf、_gfortran_runtime_error，使用字符串 "%04d%02d%02d"，并访问全局量 LAB_000a36e4，根据条件分支处理。
// 名称：_gfortran_date_and_time
// 地址：0xa35e0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_date_and_time
               (int param_1,int param_2,int param_3,undefined4 *param_4,undefined4 param_5,
               undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int *piVar2;
  int *piVar4;
  int *piVar3;
  int iVar5;
  int iVar6;
  int local_c4;
  undefined4 local_c0;
  undefined1 local_bc;
  undefined1 local_bb;
  undefined8 local_b8;
  undefined1 local_b0;
  undefined2 local_ac;
  undefined6 uStack_aa;
  undefined2 uStack_a4;
  undefined1 local_a2;
  int local_a0 [8];
  tm local_80;
  tm local_54;

  iVar1 = gettimeofday((timeval *)&local_54,(__timezone_ptr_t)0x0);
  local_c4 = local_54.tm_sec;
  if (iVar1 == 0) {
    iVar1 = local_54.tm_min / 1000;
    local_a0[7] = iVar1;
    localtime_r(&local_c4,(tm *)(local_a0 + 8));
    gmtime_r(&local_c4,&local_54);
    local_a0[4] = local_80.tm_hour;
    local_a0[5] = local_80.tm_min;
    iVar6 = (local_80.tm_hour + ((local_80.tm_yday - local_54.tm_yday) * 0x18 - local_54.tm_hour)) *
            0x3c + (local_80.tm_min - local_54.tm_min);
    local_a0[2] = local_80.tm_mday;
    local_a0[6] = local_80.tm_sec;
    local_a0[0] = local_80.tm_year + 0x76c;
    local_a0[1] = local_80.tm_mon + 1;
    local_a0[3] = iVar6;
    if (param_1 != 0) {
      snprintf((char *)&local_b8,9,"%04d%02d%02d",local_80.tm_year + 0x76c,local_80.tm_mon + 1,
               local_80.tm_mday);
    }
    if (param_2 != 0) {
      snprintf((char *)&local_ac,0xb,"%02d%02d%02d.%03d",local_80.tm_hour,local_80.tm_min,
               local_80.tm_sec,iVar1);
    }
    if (param_3 == 0) {
      if (param_4 == (undefined4 *)0x0) goto joined_r0x000a37c0;
LAB_000a36e4:
      iVar6 = param_4[6];
      iVar1 = (param_4[8] + 1) - param_4[7];
      if (iVar6 == 0) {
        iVar6 = 1;
      }
      if (iVar1 < 8) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error
                  ("Incorrect extent in VALUE argument to DATE_AND_TIME intrinsic: is %ld, should be >=%ld"
                   ,iVar1,8);
      }
      if (param_4[2] == 4) {
        piVar2 = (int *)*param_4;
        piVar3 = local_a0;
        do {
          piVar4 = piVar3 + 1;
          *piVar2 = *piVar3;
          piVar2 = piVar2 + iVar6;
          piVar3 = piVar4;
        } while (local_a0 + 8 != piVar4);
      }
      else {
        if (param_4[2] != 8) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        piVar2 = (int *)*param_4;
        piVar3 = local_a0;
        do {
          piVar4 = piVar3 + 1;
          iVar1 = *piVar3;
          if (iVar1 == -0x7fffffff) {
            iVar1 = 1;
            iVar5 = -0x80000000;
          }
          else {
            iVar5 = iVar1 >> 0x1f;
          }
          *piVar2 = iVar1;
          piVar2[1] = iVar5;
          piVar2 = piVar2 + iVar6 * 2;
          piVar3 = piVar4;
        } while (piVar4 != local_a0 + 8);
      }
      goto joined_r0x000a37e0;
    }
    iVar1 = iVar6 % 0x3c;
    if (iVar1 < 0) {
      iVar1 = -iVar1;
    }
    snprintf((char *)&local_c0,6,"%+03d%02d",iVar6 / 0x3c,iVar1);
    if (param_4 != (undefined4 *)0x0) goto LAB_000a36e4;
  }
  else {
    local_a0[0] = -0x7fffffff;
    local_ac = 0x20;
    local_a0[1] = -0x7fffffff;
    uStack_aa = 0x20;
    uStack_a4 = 0;
    local_a0[2] = -0x7fffffff;
    local_a0[3] = -0x7fffffff;
    local_a0[4] = -0x7fffffff;
    local_a0[5] = -0x7fffffff;
    local_a0[6] = -0x7fffffff;
    local_a0[7] = -0x7fffffff;
    local_b8 = 0x20;
    local_b0 = 0;
    local_a2 = 0;
    local_bb = 0;
    local_c0 = 0x20202020;
    local_bc = 0x20;
    if (param_4 != (undefined4 *)0x0) goto LAB_000a36e4;
joined_r0x000a37e0:
    if (param_3 == 0) goto joined_r0x000a37c0;
  }
  FUN_00022a50(param_3,param_7,&local_c0,5);
joined_r0x000a37c0:
  if (param_2 != 0) {
    FUN_00022a50(param_2,param_6,&local_ac,10);
  }
  if (param_1 != 0) {
    FUN_00022a50(param_1,param_5,&local_b8,8);
  }
  return;
}
