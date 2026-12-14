// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 get_time_s、FUN_0001e62c、get_log_level、FUN_00087bc0、__android_log_print，使用字符串 "%s %ld B/s len:%d"，并访问全局量 DAT_000c53c8，根据条件分支处理。
// 名称：FUN_0003eebc
// 地址：0x3eebc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0003eebc(int param_1,int param_2,undefined2 *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  uint uVar7;
  undefined2 *puVar8;
  uint uVar9;
  bool bVar10;
  bool bVar11;
  undefined4 uVar12;
  size_t sVar13;
  int local_13c;
  char acStack_12c [256];
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar1 = get_time_s();
  if (DAT_000c53c8 == 0) {
    DAT_000c53cc = DAT_000c53cc + 1;
    DAT_000c53c8 = iVar1;
  }
  else {
    DAT_000c53cc = DAT_000c53cc + 1;
    if (0 < iVar1 - DAT_000c53c8) {
      iVar2 = FUN_0001e62c();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        uVar12 = 1;
        uVar4 = FUN_00087bc0(DAT_000c53cc,iVar1 - DAT_000c53c8);
        __android_log_print(4,&DAT_00088cf8,"%s %ld B/s len:%d","apm_mic_out0",uVar4,uVar12);
      }
      DAT_000c53cc = 0;
      DAT_000c53c8 = iVar1;
    }
  }
  if (DAT_000c0b70 == 0) goto LAB_0003f05e;
  iVar1 = get_time_s();
  if (DAT_000c53d0 == 0) {
    DAT_000c53d4 = DAT_000c53d4 + 1;
    DAT_000c53d0 = iVar1;
  }
  else {
    DAT_000c53d4 = DAT_000c53d4 + 1;
    if (0 < iVar1 - DAT_000c53d0) {
      iVar2 = FUN_0001e62c();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        uVar12 = 1;
        uVar4 = FUN_00087bc0(DAT_000c53d4,iVar1 - DAT_000c53d0);
        __android_log_print(4,&DAT_00088cf8,"%s %ld B/s len:%d","apm_mic_out1",uVar4,uVar12);
      }
      DAT_000c53d4 = 0;
      DAT_000c53d0 = iVar1;
    }
  }
  iVar1 = DAT_000b17f0;
  uVar7 = DAT_000c53a8 - DAT_000c53ac;
  if (uVar7 == 0) {
    iVar1 = get_time_s();
    if (DAT_000c53d8 == 0) {
      DAT_000c53d8 = iVar1;
    }
    else if (0 < iVar1 - DAT_000c53d8) {
      iVar2 = FUN_0001e62c();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        uVar4 = FUN_00087bc0(DAT_000c53dc,iVar1 - DAT_000c53d8);
        __android_log_print(4,&DAT_00088cf8,"%s %ld B/s len:%d","apm_mic_out fifo_len = 0",uVar4,
                            uVar7);
      }
      DAT_000c53dc = 0;
      DAT_000c53d8 = iVar1;
    }
    memset(param_3,0,param_4);
    param_4 = 0;
    goto LAB_0003f05e;
  }
  uVar9 = (DAT_000b17f0 / 100) * 2;
  iVar2 = FUN_00087bc0(param_4,param_2);
  uVar3 = FUN_00087bc0(iVar1 * iVar2,param_1);
  if (uVar3 <= uVar9) {
    uVar9 = uVar3;
  }
  if (uVar7 <= uVar9) {
    memset(param_3,0,param_4);
    uVar9 = uVar7;
  }
  if ((int)(uVar9 << 0x1f) < 0) {
    uVar9 = uVar9 - 1;
  }
  iVar1 = FUN_0003fa28(&DAT_000c53a8,&DAT_000c53e0,uVar9);
  if (iVar1 < 0) {
    iVar1 = FUN_0001e62c();
    if ((iVar1 == 0) || (iVar1 = get_log_level(), iVar1 < 2)) {
      iVar1 = 0;
      local_13c = 0;
    }
    else {
      __android_log_print(4,&DAT_00088cf8,"apm_nearend plen(%d)\n",0);
      iVar1 = 0;
      local_13c = 0;
    }
  }
  else {
    local_13c = iVar1 >> 1;
    iVar1 = iVar1 * param_1 * param_2;
  }
  uVar7 = FUN_00087e38(iVar1,DAT_000b17f0);
  iVar1 = get_time_s();
  if (DAT_000c5520 == 0) {
    bVar11 = 1999 < uVar7;
    bVar10 = uVar7 == 2000;
    if (uVar7 < 0x7d1) {
      bVar11 = param_4 <= uVar7;
      bVar10 = uVar7 == param_4;
    }
    DAT_000c5524 = DAT_000c5524 + 1;
    DAT_000c5520 = iVar1;
    if (!bVar11 || bVar10) goto LAB_0003f0b2;
  }
  else {
    DAT_000c5524 = DAT_000c5524 + 1;
    if (0 < iVar1 - DAT_000c5520) {
      iVar2 = FUN_0001e62c();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        uVar12 = 1;
        uVar4 = FUN_00087bc0(DAT_000c5524,iVar1 - DAT_000c5520);
        __android_log_print(4,&DAT_00088cf8,"%s %ld B/s len:%d","apm_mic_out2",uVar4,uVar12);
      }
      DAT_000c5524 = 0;
      DAT_000c5520 = iVar1;
    }
    bVar11 = 1999 < uVar7;
    bVar10 = uVar7 == 2000;
    if (uVar7 < 0x7d1) {
      bVar11 = param_4 <= uVar7;
      bVar10 = uVar7 == param_4;
    }
    if (!bVar11 || bVar10) {
LAB_0003f0b2:
      iVar1 = get_time_s();
      if (DAT_000c5528 == 0) {
        DAT_000c552c = DAT_000c552c + uVar7;
        DAT_000c5528 = iVar1;
      }
      else {
        DAT_000c552c = DAT_000c552c + uVar7;
        if (0 < iVar1 - DAT_000c5528) {
          iVar2 = FUN_0001e62c();
          if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
            uVar4 = FUN_00087bc0(DAT_000c552c,iVar1 - DAT_000c5528);
            __android_log_print(4,&DAT_00088cf8,"%s %ld B/s len:%d","apm_mic_out3",uVar4,uVar7);
          }
          DAT_000c552c = 0;
          DAT_000c5528 = iVar1;
        }
      }
      if (param_1 == DAT_000b17f0) {
        if (local_13c != 0) {
          iVar1 = 0;
          puVar6 = param_3;
          do {
            if (0 < param_2) {
              puVar8 = puVar6 + param_2;
              puVar5 = puVar6;
              do {
                puVar6 = puVar5 + 1;
                *puVar5 = (&DAT_000c53e0)[iVar1];
                puVar5 = puVar6;
              } while (puVar6 != puVar8);
            }
            iVar1 = iVar1 + 1;
          } while (iVar1 != local_13c);
        }
        uVar7 = local_13c * param_2 * 2;
        if (param_4 < uVar7) {
          iVar1 = FUN_0001e62c();
          if (iVar1 != 0) {
            iVar1 = get_log_level();
            if (0 < iVar1) {
              __android_log_print(6,&DAT_00088cf8,"%d fatal out_size:%d size:%d",0x222,uVar7,param_4
                                 );
            }
          }
        }
      }
      else {
        if (DAT_000c5530 == 0) {
          DAT_000c5530 = FUN_00040b8c(0,DAT_000b17f0,param_1,1);
          iVar1 = FUN_0001e62c();
          if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
            __android_log_print(4,&DAT_00088cf8,"mic out resample start");
          }
        }
        iVar1 = FUN_00040cd8(DAT_000c5530,&DAT_000c53e0,local_13c,&DAT_000c5534);
        if (0 < iVar1) {
          iVar2 = 0;
          puVar6 = param_3;
          do {
            if (0 < param_2) {
              puVar8 = puVar6 + param_2;
              puVar5 = puVar6;
              do {
                puVar6 = puVar5 + 1;
                *puVar5 = (&DAT_000c5534)[iVar2];
                puVar5 = puVar6;
              } while (puVar6 != puVar8);
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 != iVar1);
        }
        uVar7 = param_2 * iVar1 * 2;
        if (param_4 < uVar7) {
          iVar1 = FUN_0001e62c();
          if (iVar1 != 0) {
            iVar1 = get_log_level();
            if (0 < iVar1) {
              __android_log_print(6,&DAT_00088cf8,"%d fatal out_size:%d size:%d",0x21c,uVar7,param_4
                                 );
            }
          }
        }
      }
      param_4 = uVar7;
      iVar1 = get_time_s();
      if (DAT_000c5d04 == 0) {
        DAT_000c5d08 = DAT_000c5d08 + param_4;
        DAT_000c5d04 = iVar1;
      }
      else {
        DAT_000c5d08 = DAT_000c5d08 + param_4;
        if (0 < iVar1 - DAT_000c5d04) {
          iVar2 = FUN_0001e62c();
          if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
            sVar13 = param_4;
            uVar4 = FUN_00087bc0(DAT_000c5d08,iVar1 - DAT_000c5d04);
            __android_log_print(4,&DAT_00088cf8,"%s %ld B/s len:%d","apm_mic_out",uVar4,sVar13);
          }
          DAT_000c5d08 = 0;
          DAT_000c5d04 = iVar1;
        }
      }
      if ((param_3 != (undefined2 *)0x0) && (iVar1 = get_a2dp_audio_dump(), iVar1 != 0)) {
        if (DAT_000c5d0c == (FILE *)0x0) {
          iVar1 = access("/tmp/sp/media/flash/userdata",0);
          if (iVar1 == 0) {
            snprintf(acStack_12c,0x100,"%s/%s.pcm","/tmp/sp/media/flash/userdata/goc","apm_mic_out")
            ;
            DAT_000c5d0c = fopen(acStack_12c,"w");
          }
          if (DAT_000c5d0c == (FILE *)0x0) goto LAB_0003f05e;
        }
        fwrite(param_3,1,param_4,DAT_000c5d0c);
      }
      goto LAB_0003f05e;
    }
  }
  iVar1 = FUN_0001e62c();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
    __android_log_print(6,&DAT_00088cf8,"apm_mic_out:error size:%d out_size:%d",param_4,uVar7);
  }
LAB_0003f05e:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_4);
  }
  return;
}
