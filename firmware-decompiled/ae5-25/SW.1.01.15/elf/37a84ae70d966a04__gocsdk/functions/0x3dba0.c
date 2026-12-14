// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 get_time_s、FUN_0001e62c、get_log_level、FUN_00087bc0、__android_log_print，使用字符串 "%s %ld B/s len:%d"，并访问全局量 DAT_000c1b2c，根据条件分支处理。
// 名称：FUN_0003dba0
// 地址：0x3dba0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0003dba0(int param_1,int param_2,undefined2 *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined2 *puVar7;
  uint uVar8;
  size_t __n;
  undefined2 *puVar9;
  int *piVar11;
  int *piVar10;
  bool bVar12;
  bool bVar13;
  undefined **ppuStack_1e70;
  undefined4 local_1e6c;
  undefined4 local_1e68;
  undefined8 local_1e60;
  undefined8 local_1e58;
  int aiStack_1e50 [1920];
  int iStack_50;
  int iStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 uStack_38;
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar2 = get_time_s();
  if (DAT_000c1b2c == 0) {
    DAT_000c1b30 = DAT_000c1b30 + param_4;
    DAT_000c1b2c = iVar2;
  }
  else {
    DAT_000c1b30 = DAT_000c1b30 + param_4;
    if (0 < iVar2 - DAT_000c1b2c) {
      iVar3 = FUN_0001e62c();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        uVar8 = param_4;
        uVar6 = FUN_00087bc0(DAT_000c1b30,iVar2 - DAT_000c1b2c);
        __android_log_print(4,&DAT_00088cf8,"%s %ld B/s len:%d","apm_speaker_out",uVar6,uVar8);
      }
      DAT_000c1b30 = 0;
      DAT_000c1b2c = iVar2;
    }
  }
  iVar1 = DAT_000c1b1c;
  iVar3 = DAT_000c1b18;
  iVar2 = DAT_000b17f0;
  uVar8 = 0;
  if (DAT_000c0b70 != (int *)0x0) {
    if (DAT_000c1b18 == DAT_000c1b1c) {
      uVar8 = 0;
    }
    else {
      iVar4 = FUN_00087bc0(param_4,param_2);
      uVar5 = FUN_00087bc0(iVar2 * iVar4,param_1);
      uVar8 = (iVar2 / 100) * 2;
      if ((uint)(iVar3 - iVar1) <= uVar8) {
        uVar8 = iVar3 - iVar1;
      }
      if (uVar5 <= uVar8) {
        uVar8 = uVar5;
      }
      if ((int)(uVar8 << 0x1f) < 0) {
        uVar8 = uVar8 - 1;
      }
      uVar8 = FUN_0003fa28(&DAT_000c1b18,&DAT_000c1b34,uVar8);
      iVar2 = DAT_000b17f0;
      uVar5 = (DAT_000b17f0 / 100) * 2;
      if (uVar8 + DAT_000c2674 < uVar5) {
        memcpy(&DAT_000c1c74 + DAT_000c2674,&DAT_000c1b34,uVar8);
        DAT_000c2674 = DAT_000c2674 + uVar8;
      }
      else {
        __n = uVar5 - DAT_000c2674;
        memcpy(&DAT_000c1c74 + DAT_000c2674,&DAT_000c1b34,__n);
        iVar2 = FUN_00020d88();
        if (iVar2 != 0) {
          ppuStack_1e70 = &PTR_LAB_0003f880_1_000af020;
          piVar11 = aiStack_1e50;
          do {
            piVar10 = (int *)((int)piVar11 + 2);
            *(undefined2 *)piVar11 = 0;
            piVar11 = piVar10;
          } while (piVar10 != &iStack_50);
          *piVar10 = 0;
          uStack_3c = 0xffffffff;
          local_1e6c = 0xffffffff;
          uStack_40 = 2;
          uStack_44 = 4;
          uStack_38 = 1;
          local_1e68 = 0;
          iStack_4c = 0;
          local_1e60 = 0xff;
          local_1e58 = 0xff;
          local_48 = 0;
          if (DAT_000c2678 != '\0') {
            local_48 = 1;
            local_1e6c = 0;
            iStack_4c = DAT_000b17f0;
            iVar2 = DAT_000b17f0 / 100;
            memcpy(aiStack_1e50,&DAT_000c1c74,iVar2 * 2);
            *piVar10 = iVar2;
            iVar2 = (**(code **)(*DAT_000c0b70 + 0x3c))(DAT_000c0b70,&ppuStack_1e70);
            if (((iVar2 != 0) && (iVar3 = FUN_0001e62c(), iVar3 != 0)) &&
               (iVar3 = get_log_level(), 1 < iVar3)) {
              __android_log_print(4,&DAT_00088cf8,"anlayze  : %d\n",iVar2);
            }
          }
        }
        memcpy(&DAT_000c1c74,(void *)((int)&DAT_000c1b34 + __n),uVar8 - __n);
        iVar2 = DAT_000b17f0;
        DAT_000c2674 = uVar8 - __n;
      }
      uVar5 = FUN_00087bc0(uVar8 * param_1 * param_2,iVar2);
      bVar13 = 1999 < uVar5;
      bVar12 = uVar5 == 2000;
      if (uVar5 < 0x7d1) {
        bVar13 = param_4 <= uVar5;
        bVar12 = uVar5 == param_4;
      }
      if (bVar13 && !bVar12) {
        iVar2 = FUN_0001e62c();
        uVar8 = param_4;
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
          __android_log_print(6,&DAT_00088cf8,"apm_speaker_out:error size:%d out_size:%d",param_4,
                              uVar5);
        }
      }
      else {
        uVar5 = 0;
        uVar8 = uVar8 >> 1;
        if (param_1 == iVar2) {
          if (uVar8 != 0) {
            do {
              if (0 < param_2) {
                puVar7 = param_3 + param_2;
                puVar9 = param_3;
                do {
                  param_3 = puVar9 + 1;
                  *puVar9 = (&DAT_000c1b34)[uVar5];
                  puVar9 = param_3;
                } while (param_3 != puVar7);
              }
              uVar5 = uVar5 + 1;
            } while (uVar8 != uVar5);
          }
          uVar8 = uVar8 * param_2 * 2;
          if (((param_4 < uVar8) && (iVar2 = FUN_0001e62c(), iVar2 != 0)) &&
             (iVar2 = get_log_level(), 0 < iVar2)) {
            __android_log_print(6,&DAT_00088cf8,"%d fatal out_size:%d size:%d",300,uVar8,param_4);
            goto LAB_0003dd6e;
          }
        }
        else {
          if (DAT_000c267c == 0) {
            DAT_000c267c = FUN_00040b8c(0,iVar2,param_1,1);
          }
          iVar2 = FUN_00040cd8(DAT_000c267c,&DAT_000c1b34,uVar8,&DAT_000c2680);
          if (0 < iVar2) {
            iVar3 = 0;
            do {
              if (0 < param_2) {
                puVar7 = param_3 + param_2;
                puVar9 = param_3;
                do {
                  param_3 = puVar9 + 1;
                  *puVar9 = (&DAT_000c2680)[iVar3];
                  puVar9 = param_3;
                } while (param_3 != puVar7);
              }
              iVar3 = iVar3 + 1;
            } while (iVar3 != iVar2);
          }
          uVar8 = param_2 * iVar2 * 2;
          if (((param_4 < uVar8) && (iVar2 = FUN_0001e62c(), iVar2 != 0)) &&
             (iVar2 = get_log_level(), 0 < iVar2)) {
            __android_log_print(6,&DAT_00088cf8,"%d fatal out_size:%d size:%d",0x126,uVar8,param_4);
            goto LAB_0003dd6e;
          }
        }
      }
    }
  }
LAB_0003dd6e:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar8);
  }
  return;
}
