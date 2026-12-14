// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 block、get_time_s、FUN_0001e62c、get_log_level、FUN_00087bc0，使用字符串 "%s %ld B/s len:%d"，并访问全局量 DAT_000c4080，根据条件分支处理。
// 名称：FUN_0003e78c
// 地址：0x3e78c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0003ec74) */
/* WARNING: Removing unreachable block (ram,0x0003ec78) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0003e78c(int param_1,int param_2,void *param_3,uint param_4)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar8;
  int *piVar7;
  uint uVar9;
  size_t __n;
  uint uVar10;
  undefined **ppuStack_1f70;
  undefined4 local_1f6c;
  undefined4 local_1f68;
  undefined8 local_1f60;
  undefined8 local_1f58;
  int aiStack_1f50 [1920];
  int iStack_150;
  int iStack_14c;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined1 uStack_138;
  char acStack_12c [256];
  int local_2c;

  iVar4 = param_1 / 100;
  local_2c = __stack_chk_guard;
  uVar9 = param_2 * iVar4 * 2;
  iVar2 = get_time_s();
  if (DAT_000c4080 == 0) {
    DAT_000c4084 = DAT_000c4084 + param_4;
    DAT_000c4080 = iVar2;
  }
  else {
    DAT_000c4084 = DAT_000c4084 + param_4;
    if (0 < iVar2 - DAT_000c4080) {
      iVar3 = FUN_0001e62c();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        uVar10 = param_4;
        uVar5 = FUN_00087bc0(DAT_000c4084,iVar2 - DAT_000c4080);
        __android_log_print(4,&DAT_00088cf8,"%s %ld B/s len:%d","apm_mic_in",uVar5,uVar10);
      }
      DAT_000c4084 = 0;
      DAT_000c4080 = iVar2;
    }
  }
  if ((param_3 != (void *)0x0) && (iVar2 = get_a2dp_audio_dump(), iVar2 != 0)) {
    if (DAT_000c53c0 == (FILE *)0x0) {
      iVar2 = access("/tmp/sp/media/flash/userdata",0);
      if (iVar2 == 0) {
        snprintf(acStack_12c,0x100,"%s/%s.pcm","/tmp/sp/media/flash/userdata/goc","apm_mic_in");
        DAT_000c53c0 = fopen(acStack_12c,"w");
      }
      if (DAT_000c53c0 == (FILE *)0x0) goto LAB_0003e822;
    }
    fwrite(param_3,1,param_4,DAT_000c53c0);
  }
LAB_0003e822:
  if (DAT_000c0b70 == (int *)0x0) goto LAB_0003eafa;
  if (uVar9 < param_4) {
    iVar4 = FUN_0001e62c();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_00088cf8,"apm_mic_in error size:%d mic_sample_frame_bytes:%d",
                          param_4,uVar9);
    }
    goto LAB_0003eafa;
  }
  if (param_4 + DAT_000c4a88 < uVar9) {
    memcpy((void *)((int)&DAT_000c4088 + DAT_000c4a88),param_3,param_4);
    DAT_000c4a88 = DAT_000c4a88 + param_4;
    goto LAB_0003eafa;
  }
  __n = uVar9 - DAT_000c4a88;
  memcpy((void *)((int)&DAT_000c4088 + DAT_000c4a88),param_3,__n);
  iVar2 = DAT_000b17f0;
  if (param_1 == DAT_000b17f0) {
    if (0 < iVar4) {
      iVar2 = 0;
      iVar3 = 0;
      do {
        puVar1 = (undefined2 *)((int)&DAT_000c4088 + iVar2);
        iVar2 = iVar2 + param_2 * 2;
        (&DAT_000c5260)[iVar3] = *puVar1;
        iVar3 = iVar3 + 1;
      } while (iVar3 != iVar4);
    }
  }
  else {
    if (0 < iVar4) {
      iVar3 = 0;
      iVar6 = 0;
      do {
        puVar1 = (undefined2 *)((int)&DAT_000c4088 + iVar3);
        iVar3 = iVar3 + param_2 * 2;
        (&DAT_000c4a90)[iVar6] = *puVar1;
        iVar6 = iVar6 + 1;
      } while (iVar6 != iVar4);
    }
    if (DAT_000c4a8c == 0) {
      DAT_000c4a8c = FUN_00040b8c(0,param_1,iVar2,1);
      iVar2 = FUN_0001e62c();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_00088cf8,"mic in start resample");
      }
    }
    iVar4 = FUN_00040cd8(DAT_000c4a8c,&DAT_000c4a90,iVar4,&DAT_000c5260);
    if (((iVar4 * 2 != (DAT_000b17f0 / 100) * 2) &&
        (iVar2 = FUN_0001e62c(DAT_000b17f0 * 0x51eb851f), iVar2 != 0)) &&
       (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_00088cf8,"%d: error out_size:%d",0x1c8,iVar4 * 2);
    }
  }
  iVar4 = FUN_00020d88();
  if (iVar4 != 0) {
    ppuStack_1f70 = &PTR_LAB_0003f880_1_000af020;
    piVar8 = aiStack_1f50;
    do {
      piVar7 = (int *)((int)piVar8 + 2);
      *(undefined2 *)piVar8 = 0;
      piVar8 = piVar7;
    } while (piVar7 != &iStack_150);
    *piVar7 = 0;
    local_1f68 = 0;
    iStack_14c = DAT_000b17f0;
    uStack_140 = 2;
    local_1f6c = 0;
    uStack_13c = 0xffffffff;
    uStack_138 = 1;
    local_148 = 1;
    iVar4 = DAT_000b17f0 / 100;
    uStack_144 = 4;
    local_1f60 = 0xff;
    local_1f58 = 0xff;
    memcpy(aiStack_1f50,&DAT_000c5260,iVar4 * 2);
    *piVar7 = iVar4;
    (**(code **)(*DAT_000c0b70 + 0x4c))(DAT_000c0b70,DAT_000b17ec);
    iVar4 = (**(code **)(*DAT_000c0b70 + 0x30))(DAT_000c0b70,&ppuStack_1f70);
    if (((iVar4 != 0) && (iVar2 = FUN_0001e62c(), iVar2 != 0)) &&
       (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_00088cf8,"process : %d\n",iVar4);
    }
    memcpy(&DAT_000c5260,aiStack_1f50,(DAT_000b17f0 / 100) * 2);
  }
  if (DAT_000c2678 == '\0') {
    DAT_000c2678 = '\x01';
  }
  iVar4 = get_time_s();
  if (DAT_000c53a0 == 0) {
    DAT_000c53a4 = DAT_000c53a4 + param_4;
    DAT_000c53a0 = iVar4;
  }
  else {
    DAT_000c53a4 = DAT_000c53a4 + param_4;
    if (0 < iVar4 - DAT_000c53a0) {
      iVar2 = FUN_0001e62c();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        uVar9 = param_4;
        uVar5 = FUN_00087bc0(DAT_000c53a4,iVar4 - DAT_000c53a0);
        __android_log_print(4,&DAT_00088cf8,"%s %ld B/s len:%d","apm_mic_in1",uVar5,uVar9);
      }
      DAT_000c53a4 = 0;
      DAT_000c53a0 = iVar4;
    }
  }
  iVar4 = get_a2dp_audio_dump();
  if (iVar4 != 0) {
    if (DAT_000c53c4 == (FILE *)0x0) {
      iVar4 = access("/tmp/sp/media/flash/userdata",0);
      if (iVar4 == 0) {
        snprintf(acStack_12c,0x100,"%s/%s.pcm","/tmp/sp/media/flash/userdata/goc","apm_mic_in1");
        DAT_000c53c4 = fopen(acStack_12c,"w");
      }
      if (DAT_000c53c4 == (FILE *)0x0) goto LAB_0003ea6c;
    }
    fwrite(param_3,1,param_4,DAT_000c53c4);
  }
LAB_0003ea6c:
  iVar4 = __kfifo_in(&DAT_000c53a8,&DAT_000c5260,(DAT_000b17f0 / 100) * 2);
  if (iVar4 == (DAT_000b17f0 / 100) * 2) {
    DAT_000c53bc = 0;
  }
  else {
    if (DAT_000c53bc == (DAT_000c53bc / 500) * 500) {
      iVar4 = FUN_0001e62c();
      if (iVar4 != 0) {
        iVar4 = get_log_level();
        if (1 < iVar4) {
          *(undefined1 *)((ulonglong)((longlong)DAT_000b17f0 * 0x51eb851f) >> 0x20) = 99;
          if (iVar4 == 0) {
            _DAT_00000004 = 0xffffffa0;
          }
          return;
        }
      }
      iVar4 = FUN_0001e62c();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_00088cf8,"count:%d",DAT_000c53bc);
      }
    }
    DAT_000c53bc = DAT_000c53bc + 1;
  }
  memcpy(&DAT_000c4088,(void *)((int)param_3 + __n),param_4 - __n);
  DAT_000c4a88 = param_4 - __n;
LAB_0003eafa:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_4);
  }
  return;
}
