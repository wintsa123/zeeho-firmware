// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 LZCOUNT、FUN_000369b0、FUN_000118b4、FUN_00012de0、memcpy，操作全局量 DAT_00038584、LAB_00012e9e，根据条件分支处理，包含循环遍历。
// 名称：FUN_00012e44
// 地址：0x12e44
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void * FUN_00012e44(uint *param_1,short *param_2,void *param_3,undefined1 *param_4,uint param_5,
                   void *param_6,undefined4 param_7,int param_8,short param_9,void *param_10,
                   uint param_11)

{
  void *pvVar1;
  void *pvVar2;
  short sVar3;
  void *pvVar4;
  short *psVar6;
  short *psVar5;
  undefined2 *puVar7;
  uint *puVar8;
  int iVar9;
  short *psVar10;
  void *pvVar11;
  uint uVar12;
  void *pvVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint *puVar18;
  void *local_68;
  void *local_64;
  undefined4 local_60;
  size_t local_5c;
  uint local_58;
  uint local_50 [2];
  void *local_48;
  size_t local_44;
  undefined1 *local_40;
  uint *local_3c;
  void *local_38;
  uint local_34;
  uint local_30;
  void *local_2c;

  local_2c = (void *)*param_1;
  local_34 = param_1[5];
  local_44 = (size_t)param_9;
  local_40 = param_4;
  local_3c = param_1;
  if (param_5 < 0x101) {
    local_38 = (void *)((ulonglong)((uint)param_3 >> (-LZCOUNT(-param_5 & param_5) + 0x1fU & 0xff))
                        * (ulonglong)
                          (uint)(&DAT_00038584)
                                [param_5 >> (-LZCOUNT(-param_5 & param_5) + 0x20U & 0xff)] >> 0x20);
    if (param_5 <= (int)param_3 - param_5 * (int)local_38) {
      local_38 = (void *)((int)local_38 + 1);
    }
  }
  else {
    local_38 = (void *)FUN_000369b0(param_3,param_5);
  }
  if (param_3 == (void *)0x1) {
    pvVar13 = (void *)FUN_000118b4(local_3c,param_2,0,param_8);
    return pvVar13;
  }
  local_30 = local_34 & ~((int)local_34 >> 0x1f);
  if (param_10 == (void *)0x0 || param_6 == (void *)0x0) {
LAB_00012e9e:
    if ((int)local_34 < 1) goto LAB_00012f1a;
    uVar12 = 0;
    do {
      if (local_2c != (void *)0x0) {
        FUN_00012de0(param_2,(int)param_3 >> (uVar12 & 0xff),1 << (uVar12 & 0xff));
      }
      uVar16 = uVar12 & 0xff;
      uVar15 = uVar12 & 0xff;
      uVar12 = uVar12 + 1;
      if (param_6 != (void *)0x0) {
        FUN_00012de0(param_6,(int)param_3 >> uVar15,1 << uVar16);
      }
      param_11 = (uint)(byte)(&DAT_00036f74)[param_11 & 0xf] |
                 (uint)(byte)(&DAT_00036f74)[(int)param_11 >> 4] << 2;
    } while ((int)uVar12 < (int)local_30);
    uVar12 = (int)local_38 << (local_30 & 0xff);
    pvVar13 = (void *)((int)param_5 >> (local_30 & 0xff));
  }
  else {
    if (0 < (int)local_34) {
LAB_000131a6:
      memcpy(param_10,param_6,(int)param_3 << 1);
      param_6 = param_10;
      goto LAB_00012e9e;
    }
    uVar12 = ~(uint)local_38 & 1;
    if (local_34 == 0) {
      uVar12 = 0;
    }
    if ((uVar12 != 0) || (1 < (int)param_5)) goto LAB_000131a6;
LAB_00012f1a:
    uVar15 = local_34;
    uVar12 = (int)local_38 << (local_30 & 0xff);
    pvVar13 = (void *)((int)param_5 >> (local_30 & 0xff));
    if ((~uVar12 & local_34 >> 0x1f) != 0) {
      uVar16 = 0;
      uVar14 = uVar12;
      local_38 = param_3;
      do {
        uVar16 = uVar16 + 1;
        if (local_2c != (void *)0x0) {
          FUN_00012de0(param_2,uVar14,pvVar13);
        }
        uVar12 = (int)uVar14 >> 1;
        if (param_6 != (void *)0x0) {
          FUN_00012de0(param_6,uVar14,pvVar13);
        }
        param_11 = param_11 | param_11 << ((uint)pvVar13 & 0xff);
        pvVar13 = (void *)((int)pvVar13 * 2);
        uVar14 = uVar12;
        local_5c = local_44;
        param_3 = local_38;
      } while ((~uVar12 & uVar15 + uVar16 >> 0x1f) != 0);
      goto joined_r0x00013122;
    }
  }
  uVar16 = 0;
  local_5c = local_44;
joined_r0x00013122:
  local_68 = pvVar13;
  local_64 = param_6;
  local_58 = param_11;
  local_44 = local_5c;
  if ((int)pvVar13 < 2) {
    local_60 = param_7;
    pvVar4 = (void *)FUN_00011fc4(local_3c,param_2,param_3,local_40);
    if (local_2c != (void *)0x0) {
      return pvVar4;
    }
  }
  else {
    if (local_2c != (void *)0x0) {
      iVar9 = (int)uVar12 >> (local_30 & 0xff);
      iVar17 = (int)pvVar13 << (local_30 & 0xff);
      local_2c = (void *)(uint)(param_5 == 1);
      FUN_00011740(param_2,iVar9,iVar17);
      if (param_6 == (void *)0x0) {
        local_5c = local_44;
        local_60 = param_7;
        pvVar13 = (void *)FUN_00011fc4(local_3c,param_2,param_3,local_40);
        return pvVar13;
      }
      FUN_00011740(param_6,iVar9,iVar17,local_2c);
      local_5c = local_44;
      local_60 = param_7;
      pvVar13 = (void *)FUN_00011fc4(local_3c,param_2,param_3,local_40);
      return pvVar13;
    }
    if (param_6 == (void *)0x0) {
      local_60 = param_7;
      local_48 = (void *)((int)uVar12 >> (local_30 & 0xff));
      local_64 = local_2c;
      pvVar4 = (void *)FUN_00011fc4(local_3c,param_2,param_3,local_40);
      local_38 = (void *)((int)pvVar13 << (local_30 & 0xff));
    }
    else {
      local_48 = (void *)((int)uVar12 >> (local_30 & 0xff));
      local_38 = (void *)((int)pvVar13 << (local_30 & 0xff));
      FUN_00011740(param_6);
      local_5c = local_44;
      local_60 = param_7;
      pvVar4 = (void *)FUN_00011fc4(local_3c,param_2,param_3,local_40);
    }
    local_44 = (int)local_38 * (int)local_48 * 2;
    local_3c = (uint *)((int)local_50 - (local_44 + 7 & 0xfffffff8));
    pvVar1 = local_48;
    pvVar2 = local_38;
    if (param_5 == 1) {
      if (0 < (int)local_38) {
        pvVar11 = local_2c;
        puVar18 = local_3c;
        do {
          if (0 < (int)local_48) {
            iVar9 = *(int *)(_DT_FINI + (int)pvVar11 * 4 + (int)local_38 * 4);
            puVar8 = puVar18;
            psVar10 = param_2 + iVar9 * (int)local_48;
            do {
              psVar5 = psVar10 + 1;
              *(short *)puVar8 = *psVar10;
              puVar8 = (uint *)((int)puVar8 + (int)local_38 * 2);
              psVar10 = psVar5;
            } while (param_2 + (int)((int)local_48 + iVar9 * (int)local_48) != psVar5);
          }
          pvVar11 = (void *)((int)pvVar11 + 1);
          puVar18 = (uint *)((int)puVar18 + 2);
          local_50[0] = uVar16;
          local_50[1] = uVar12;
          pvVar2 = pvVar13;
        } while (pvVar11 != local_38);
      }
    }
    else if (0 < (int)local_38) {
      pvVar11 = local_2c;
      puVar18 = local_3c;
      psVar10 = param_2;
      do {
        psVar10 = psVar10 + (int)local_48;
        if (0 < (int)local_48) {
          psVar5 = psVar10 + -(int)local_48;
          puVar8 = puVar18;
          do {
            psVar6 = psVar5 + 1;
            *(short *)puVar8 = *psVar5;
            puVar8 = (uint *)((int)puVar8 + (int)local_38 * 2);
            psVar5 = psVar6;
          } while (psVar6 != psVar10);
        }
        pvVar11 = (void *)((int)pvVar11 + 1);
        puVar18 = (uint *)((int)puVar18 + 2);
        local_50[0] = uVar16;
        local_50[1] = uVar12;
        pvVar1 = pvVar13;
        pvVar2 = pvVar4;
      } while (pvVar11 != local_38);
    }
    local_38 = pvVar2;
    local_48 = pvVar1;
    local_40 = (undefined1 *)&local_68;
    memcpy(param_2,local_3c,local_44);
  }
  if (uVar16 != 0) {
    uVar15 = 0;
    do {
      pvVar13 = (void *)((int)pvVar13 >> 1);
      uVar12 = uVar12 << 1;
      uVar15 = uVar15 + 1;
      pvVar4 = (void *)((uint)pvVar4 | (uint)pvVar4 >> ((uint)pvVar13 & 0xff));
      param_2 = (short *)FUN_00012de0(param_2,uVar12,pvVar13);
    } while (uVar15 != uVar16);
  }
  uVar12 = local_30;
  if (0 < (int)local_34) {
    uVar15 = 0;
    do {
      uVar14 = uVar15 & 0xff;
      uVar16 = uVar15 & 0xff;
      uVar15 = uVar15 + 1;
      pvVar4 = (void *)(uint)*(byte *)((int)pvVar4 + 0x36f84);
      param_2 = (short *)FUN_00012de0(param_2,(int)param_3 >> uVar16,1 << uVar14);
    } while ((int)uVar15 < (int)uVar12);
  }
  uVar12 = local_30 & 0xff;
  if ((param_8 != 0) && (sVar3 = FUN_0001ada4((int)param_3 << 0x16), 0 < (int)param_3)) {
    puVar7 = (undefined2 *)(param_8 + -2);
    psVar10 = param_2;
    do {
      psVar5 = psVar10 + 1;
      puVar7 = puVar7 + 1;
      *puVar7 = (short)((int)sVar3 * (int)*psVar10 >> 0xf);
      psVar10 = psVar5;
    } while (param_2 + (int)param_3 != psVar5);
  }
  return (void *)((uint)pvVar4 & (1 << ((int)pvVar13 << uVar12 & 0xffU)) - 1U);
}
