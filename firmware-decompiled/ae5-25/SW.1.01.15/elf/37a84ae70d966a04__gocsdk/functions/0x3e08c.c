// 功能：内部函数：作为内部辅助例程执行数据处理；调用 get_time_s、FUN_0001e62c、get_log_level、FUN_00087bc0、__android_log_print，使用字符串 "%s %ld B/s len:%d"，并访问全局量 DAT_000c2e50，根据条件分支处理。
// 名称：FUN_0003e08c
// 地址：0x3e08c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0003e08c(int param_1,int param_2,undefined2 *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined2 *puVar6;
  uint uVar7;
  undefined2 *puVar8;
  uint uVar9;
  bool bVar10;
  bool bVar11;

  iVar1 = __stack_chk_guard;
  iVar2 = get_time_s();
  if (DAT_000c2e50 == 0) {
    DAT_000c2e54 = DAT_000c2e54 + param_4;
    DAT_000c2e50 = iVar2;
  }
  else {
    DAT_000c2e54 = DAT_000c2e54 + param_4;
    if (0 < iVar2 - DAT_000c2e50) {
      iVar3 = FUN_0001e62c();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        uVar7 = param_4;
        uVar5 = FUN_00087bc0(DAT_000c2e54,iVar2 - DAT_000c2e50);
        __android_log_print(4,&DAT_00088cf8,"%s %ld B/s len:%d","apm_speaker_out_noAnalyzeReverse",
                            uVar5,uVar7);
      }
      DAT_000c2e54 = 0;
      DAT_000c2e50 = iVar2;
    }
  }
  iVar2 = DAT_000b17f0;
  uVar7 = 0;
  if (DAT_000c0b70 != 0) {
    if (DAT_000c1b18 == DAT_000c1b1c) {
      uVar7 = 0;
    }
    else {
      uVar9 = DAT_000c1b18 - DAT_000c1b1c;
      iVar3 = FUN_00087bc0(param_4,param_2);
      uVar4 = FUN_00087bc0(iVar2 * iVar3,param_1);
      uVar7 = (iVar2 / 100) * 2;
      if (uVar9 <= uVar7) {
        uVar7 = uVar9;
      }
      if (uVar4 <= uVar7) {
        uVar7 = uVar4;
      }
      if ((int)(uVar7 << 0x1f) < 0) {
        uVar7 = uVar7 - 1;
      }
      uVar7 = FUN_0003fa28(&DAT_000c1b18,&DAT_000c2e58,uVar7);
      iVar2 = DAT_000b17f0;
      uVar4 = FUN_00087bc0(uVar7 * param_1 * param_2,DAT_000b17f0);
      bVar11 = 1999 < uVar4;
      bVar10 = uVar4 == 2000;
      if (uVar4 < 0x7d1) {
        bVar11 = param_4 <= uVar4;
        bVar10 = uVar4 == param_4;
      }
      if (bVar11 && !bVar10) {
        iVar2 = FUN_0001e62c();
        uVar7 = param_4;
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
          __android_log_print(6,&DAT_00088cf8,"apm_speaker_out:error size:%d out_size:%d",param_4,
                              uVar4);
        }
      }
      else {
        uVar4 = 0;
        uVar7 = uVar7 >> 1;
        if (param_1 == iVar2) {
          if (uVar7 != 0) {
            do {
              if (0 < param_2) {
                puVar6 = param_3 + param_2;
                puVar8 = param_3;
                do {
                  param_3 = puVar8 + 1;
                  *puVar8 = (&DAT_000c2e58)[uVar4];
                  puVar8 = param_3;
                } while (param_3 != puVar6);
              }
              uVar4 = uVar4 + 1;
            } while (uVar7 != uVar4);
          }
          uVar7 = param_2 * uVar7 * 2;
          if (((param_4 < uVar7) && (iVar2 = FUN_0001e62c(), iVar2 != 0)) &&
             (iVar2 = get_log_level(), 0 < iVar2)) {
            __android_log_print(6,&DAT_00088cf8,"%d fatal out_size:%d size:%d",0x160,uVar7,param_4);
            goto LAB_0003e1fe;
          }
        }
        else {
          if (DAT_000c267c == 0) {
            DAT_000c267c = FUN_00040b8c(0,iVar2,param_1,1);
          }
          iVar2 = FUN_00040cd8(DAT_000c267c,&DAT_000c2e58,uVar7,&DAT_000c2f98);
          if (0 < iVar2) {
            iVar3 = 0;
            do {
              if (0 < param_2) {
                puVar6 = param_3 + param_2;
                puVar8 = param_3;
                do {
                  param_3 = puVar8 + 1;
                  *puVar8 = (&DAT_000c2f98)[iVar3];
                  puVar8 = param_3;
                } while (param_3 != puVar6);
              }
              iVar3 = iVar3 + 1;
            } while (iVar3 != iVar2);
          }
          uVar7 = param_2 * iVar2 * 2;
          if (((param_4 < uVar7) && (iVar2 = FUN_0001e62c(), iVar2 != 0)) &&
             (iVar2 = get_log_level(), 0 < iVar2)) {
            __android_log_print(6,&DAT_00088cf8,"%d fatal out_size:%d size:%d",0x15a,uVar7,param_4);
            goto LAB_0003e1fe;
          }
        }
      }
    }
  }
LAB_0003e1fe:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
}
