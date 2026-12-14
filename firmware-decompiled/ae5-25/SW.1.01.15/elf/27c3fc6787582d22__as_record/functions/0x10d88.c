// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 AudioLogInit、FUN_000110e0、strtol、FUN_0001112c、strcmp，使用字符串 "/media/sda1/RecordTest.log"，并访问全局量 DAT_000230a8，根据条件分支处理。
// 名称：FUN_00010d88
// 地址：0x10d88
// 组件：as_record
// 反编译器：Ghidra 12.2

undefined4 FUN_00010d88(int param_1,undefined4 *param_2)

{
  long lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *__ptr;
  void *pvVar4;
  int *piVar5;
  int extraout_r1;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  uint uVar11;
  undefined4 *local_2c;

  AudioLogInit("/media/sda1/RecordTest.log");
  if (param_1 < 2) {
    uVar2 = 0;
    FUN_000110e0(48000,1);
  }
  else {
    uVar11 = param_1 - 1;
    if (uVar11 == ((uint)((ulonglong)uVar11 * 0xaaaaaaab >> 0x20) & 0xfffffffe) + uVar11 / 3) {
      iVar7 = 0;
      if (2 < (int)uVar11) {
        do {
          iVar7 = iVar7 + 1;
          lVar1 = strtol((char *)param_2[1],(char **)0x0,10);
          uVar2 = FUN_0001112c(param_2[2]);
          param_2 = param_2 + 3;
          uVar3 = FUN_0001112c(*param_2);
          FUN_000110e0(lVar1,uVar2,uVar3);
        } while (iVar7 < (int)(uVar11 / 3));
      }
      uVar2 = 0;
    }
    else {
      iVar7 = strcmp((char *)param_2[1],"wav");
      __aeabi_idivmod(param_1 + -2,3);
      if (iVar7 == 0 && extraout_r1 == 0) {
        iVar7 = 0;
        if (2 < (int)uVar11) {
          do {
            iVar7 = iVar7 + 1;
            lVar1 = strtol((char *)param_2[2],(char **)0x0,10);
            uVar2 = FUN_0001112c(param_2[3]);
            uVar3 = FUN_0001112c(param_2[4]);
            FUN_000110e0(lVar1,uVar2,uVar3);
            param_2 = param_2 + 3;
          } while (iVar7 < (int)(uVar11 / 3));
        }
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
        puts(
            "as_record 6000|8000|11025|16000|22050|32000|44100|48000  s32|s16|u8  mono|stereo|left|right"
            );
        puts("example: as_record 48000 s16 stereo");
      }
    }
  }
  __ptr = calloc(0x180,1);
  if (__ptr == (undefined4 *)0x0) {
    audioPrint("<4>[%s %s %s %d] BUG: ","","Record.cpp","main",0xf9,"NULL != recordWorkerTable\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  puVar8 = &DAT_000230a8;
  local_2c = &DAT_000230a8;
  puVar9 = __ptr;
  do {
    if (*(char *)(puVar8 + 4) != '\0') {
      pvVar4 = operator_new(0x80);
      FUN_00011220(pvVar4,*puVar8,puVar8[1],puVar8[2],puVar8[3],uVar2,0);
      uVar3 = *puVar8;
      *puVar9 = pvVar4;
      audioPrint("<1>[%s %s %s %d] INF: ","","Record.cpp","main",0x108,
                 "create %s test successfully.\n",uVar3);
    }
    puVar8 = puVar8 + 5;
    puVar9 = puVar9 + 1;
  } while (puVar8 != (undefined4 *)&DAT_00023828);
  piVar6 = __ptr + -1;
  piVar10 = piVar6;
  do {
    while( true ) {
      piVar10 = piVar10 + 1;
      piVar5 = (int *)*piVar10;
      if ((piVar5 == (int *)0x0) ||
         (iVar7 = (**(code **)(*piVar5 + 0xc))(piVar5,"record_test",0xffffffed,0xfffffff6),
         iVar7 == 0)) break;
      uVar2 = *local_2c;
      local_2c = local_2c + 5;
      audioPrint("<3>[%s %s %s %d] ERR: ","","Record.cpp","main",0x115,"run %s test fail.\n",uVar2);
      if (local_2c == (undefined4 *)&DAT_00023828) goto LAB_00010ee6;
    }
    local_2c = local_2c + 5;
  } while (local_2c != (undefined4 *)&DAT_00023828);
LAB_00010ee6:
  do {
    piVar6 = piVar6 + 1;
    if ((int *)*piVar6 != (int *)0x0) {
      (**(code **)(*(int *)*piVar6 + 4))();
      *piVar6 = 0;
    }
  } while (__ptr + 0x5f != piVar6);
  free(__ptr);
  return 0;
}
