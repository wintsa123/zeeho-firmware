// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00017998、sqlite3_free、FUN_0001c814、FUN_0001c430、memset，操作全局量 DAT_0009a248、DAT_0009a24c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001e434
// 地址：0x1e434
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_0001e434(uint *param_1,byte *param_2,uint param_3)

{
  uint *puVar1;
  void *__s;
  int iVar2;
  byte *pbVar3;
  int extraout_r1;
  void *pvVar4;
  int extraout_r1_00;
  int *piVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int local_2c [2];

  puVar1 = (uint *)FUN_00017998(param_1,param_2,local_2c);
  if (puVar1 != (uint *)0x0) {
    uVar10 = puVar1[2];
    if (param_3 == 0) {
      puVar7 = (uint *)puVar1[1];
      uVar6 = *puVar1;
      if (puVar7 == (uint *)0x0) {
        param_1[2] = uVar6;
      }
      else {
        *puVar7 = uVar6;
        uVar6 = *puVar1;
      }
      if (uVar6 != 0) {
        *(uint **)(uVar6 + 4) = puVar7;
      }
      uVar8 = param_1[3];
      if (uVar8 != 0) {
        iVar9 = uVar8 + local_2c[0] * 8;
        if (puVar1 == *(uint **)(iVar9 + 4)) {
          *(uint *)(iVar9 + 4) = uVar6;
        }
        *(int *)(uVar8 + local_2c[0] * 8) = *(int *)(uVar8 + local_2c[0] * 8) + -1;
      }
      sqlite3_free();
      uVar6 = param_1[1];
      param_1[1] = uVar6 - 1;
      if (uVar6 - 1 == 0) {
        FUN_0001c814(param_1);
      }
    }
    else {
      puVar1[2] = param_3;
      puVar1[3] = (uint)param_2;
    }
    return uVar10;
  }
  if ((param_3 == 0) || (iVar9 = FUN_0001c430(0x10,0), iVar9 == 0)) {
    return param_3;
  }
  uVar10 = param_1[1];
  *(byte **)(iVar9 + 0xc) = param_2;
  uVar10 = uVar10 + 1;
  *(uint *)(iVar9 + 8) = param_3;
  param_1[1] = uVar10;
  if ((9 < uVar10) && (*param_1 * 2 < uVar10)) {
    if (uVar10 * 0x10 < 0x401) {
      uVar10 = uVar10 * 2;
    }
    else {
      uVar10 = 0x80;
    }
    if (*param_1 != uVar10) {
      if (DAT_0009a248 != (code *)0x0) {
        (*DAT_0009a248)();
      }
      __s = (void *)FUN_0001c430(uVar10 << 3,0);
      if (DAT_0009a24c != (code *)0x0) {
        (*DAT_0009a24c)();
      }
      if (__s != (void *)0x0) {
        sqlite3_free(param_1[3]);
        param_1[3] = (uint)__s;
        uVar10 = (*DAT_0009932c)(__s);
        *param_1 = uVar10 >> 3;
        memset(__s,0,uVar10 & 0xfffffff8);
        piVar5 = (int *)param_1[2];
        param_1[2] = 0;
        if (piVar5 != (int *)0x0) {
          do {
            pbVar3 = (byte *)piVar5[3];
            if (*pbVar3 == 0) {
              pvVar4 = __s;
            }
            else {
              iVar2 = 0;
              uVar6 = (uint)*pbVar3;
              do {
                pbVar3 = pbVar3 + 1;
                iVar2 = (iVar2 + (uint)(byte)(&DAT_000842d0)[uVar6]) * -0x61c8864f;
                uVar6 = (uint)*pbVar3;
              } while (*pbVar3 != 0);
              FUN_0007d594(iVar2,uVar10 >> 3);
              pvVar4 = (void *)((int)__s + extraout_r1 * 8);
            }
            piVar5 = (int *)*piVar5;
            FUN_0001e3dc(param_1 + 2,pvVar4);
          } while (piVar5 != (int *)0x0);
        }
        if (*param_2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = 0;
          uVar10 = (uint)*param_2;
          do {
            param_2 = param_2 + 1;
            iVar2 = (iVar2 + (uint)(byte)(&DAT_000842d0)[uVar10]) * -0x61c8864f;
            uVar10 = (uint)*param_2;
          } while (*param_2 != 0);
        }
        FUN_0007d594(iVar2,*param_1);
        local_2c[0] = extraout_r1_00;
      }
    }
  }
  uVar10 = param_1[3];
  if (uVar10 != 0) {
    uVar10 = uVar10 + local_2c[0] * 8;
  }
  FUN_0001e3dc(param_1 + 2,uVar10,iVar9);
  return 0;
}
