// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fwrite、FUN_000168b8、putc、fflush、ferror，操作全局量 LAB_00016b5e、LAB_00016ab2，根据条件分支处理，包含循环遍历。
// 名称：FUN_00016a8c
// 地址：0x16a8c
// 组件：tjbench
// 反编译器：Ghidra 12.2

void FUN_00016a8c(int *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  byte *pbVar9;
  byte *pbVar8;
  byte bVar10;
  FILE *__s;
  undefined4 *puVar11;
  undefined2 local_60;
  undefined4 local_5e;
  undefined4 local_5a;
  undefined1 local_56;
  byte local_55;
  undefined2 local_54;
  undefined4 local_50;
  undefined1 uStack_4c;
  undefined1 uStack_4b;
  undefined2 uStack_4a;
  undefined2 uStack_48;
  undefined1 uStack_46;
  undefined1 uStack_45;
  undefined4 local_44;
  undefined4 local_40;
  uint uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  int local_30;
  uint uStack_2c;

  __s = *(FILE **)(param_2 + 0xc);
  puVar11 = (undefined4 *)param_1[2];
  iVar5 = param_1[0xb];
  if (*(int *)(param_2 + 0x18) == 0) {
    if (iVar5 == 2) {
      if (param_1[0x15] == 0) {
        local_55 = 0;
        bVar1 = 0x18;
        local_5e = 0x36;
        iVar5 = 0;
        bVar10 = local_55;
      }
      else {
        bVar1 = 8;
        local_55 = 4;
        local_5e = 0x436;
        iVar5 = 0x100;
        bVar10 = 1;
      }
    }
    else {
      local_5e = 0x436;
      if (iVar5 == 0x10) {
        bVar1 = 0x18;
        local_55 = 0;
        local_5e = 0x36;
        iVar5 = 0;
        bVar10 = 0;
      }
      else {
        bVar1 = 8;
        local_55 = 4;
        iVar5 = 0x100;
        bVar10 = 1;
      }
    }
    iVar2 = param_1[0x1d];
    uStack_3c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_60 = 0x4d42;
    local_5e = iVar2 * *(int *)(param_2 + 0x24) + local_5e;
    iVar4 = param_1[0x1c];
    local_56 = 0x36;
    uStack_48 = (undefined2)iVar2;
    uStack_46 = (undefined1)((uint)iVar2 >> 0x10);
    uStack_45 = (undefined1)((uint)iVar2 >> 0x18);
    uStack_4c = (undefined1)iVar4;
    uStack_4b = (undefined1)((uint)iVar4 >> 8);
    uStack_4a = (undefined2)((uint)iVar4 >> 0x10);
    local_40 = 0;
    local_5a = 0;
    local_38 = 0;
    local_54 = 0;
    local_50 = 0x28;
    local_44 = CONCAT22((ushort)bVar1,1);
    uStack_34 = uStack_3c;
    if (*(char *)((int)param_1 + 0x11e) == '\x02') {
      iVar2 = (uint)*(ushort *)(param_1 + 0x48) * 100;
      iVar4 = (uint)*(ushort *)((int)param_1 + 0x122) * 100;
      local_38 = (uint)CONCAT12((char)((uint)iVar2 >> 0x10),
                                CONCAT11((char)((uint)iVar2 >> 8),
                                         (char)*(ushort *)(param_1 + 0x48) * 'd'));
      uStack_34 = (uint)CONCAT12((char)((uint)iVar4 >> 0x10),
                                 CONCAT11((char)((uint)iVar4 >> 8),
                                          (char)*(ushort *)((int)param_1 + 0x122) * 'd'));
    }
    local_30 = (uint)bVar10 << 8;
    uStack_2c = uStack_3c;
    sVar3 = fwrite(&local_60,1,0xe,__s);
    if (sVar3 != 0xe) {
      puVar6 = (undefined4 *)*param_1;
      puVar6[5] = 0x25;
      (*(code *)*puVar6)(param_1);
    }
    sVar3 = fwrite(&local_50,1,0x28,*(FILE **)(param_2 + 0xc));
    if (sVar3 != 0x28) {
      puVar6 = (undefined4 *)*param_1;
      puVar6[5] = 0x25;
      (*(code *)*puVar6)(param_1);
    }
    if (iVar5 != 0) {
      FUN_000168b8(param_1,*(undefined4 *)(param_2 + 0xc),iVar5,4);
    }
    goto LAB_00016b5e;
  }
  if (iVar5 == 2) {
    if (param_1[0x15] != 0) goto LAB_00016ab2;
    local_56 = 0x18;
    iVar2 = 0x1a;
    uStack_45 = 0;
    iVar5 = 0;
  }
  else if (iVar5 == 0x10) {
    uStack_45 = 0;
    local_56 = 0x18;
    iVar5 = 0;
    iVar2 = 0x1a;
  }
  else {
LAB_00016ab2:
    local_56 = 8;
    uStack_45 = 3;
    iVar2 = 0x31a;
    iVar5 = 0x100;
  }
  iVar2 = param_1[0x1d] * *(int *)(param_2 + 0x24) + iVar2;
  local_5e._2_2_ = (undefined2)param_1[0x1c];
  local_5a = CONCAT22(1,(short)param_1[0x1d]);
  uStack_4c = (undefined1)((uint)iVar2 >> 0x10);
  uStack_4b = (undefined1)((uint)iVar2 >> 0x18);
  local_50 = CONCAT22((short)iVar2,0x4d42);
  uStack_4a = 0;
  uStack_48 = 0;
  local_5e._0_2_ = 0;
  local_44 = local_44 & 0xffff0000;
  local_55 = 0;
  uStack_46 = 0x1a;
  local_60 = 0xc;
  sVar3 = fwrite(&local_50,1,0xe,__s);
  if (sVar3 != 0xe) {
    puVar6 = (undefined4 *)*param_1;
    puVar6[5] = 0x25;
    (*(code *)*puVar6)(param_1);
  }
  sVar3 = fwrite(&local_60,1,0xc,*(FILE **)(param_2 + 0xc));
  if (sVar3 != 0xc) {
    puVar6 = (undefined4 *)*param_1;
    puVar6[5] = 0x25;
    (*(code *)*puVar6)(param_1);
  }
  if (iVar5 != 0) {
    FUN_000168b8(param_1,*(undefined4 *)(param_2 + 0xc),iVar5,3);
  }
LAB_00016b5e:
  iVar5 = param_1[0x1d];
  while (iVar5 != 0) {
    if (puVar11 != (undefined4 *)0x0) {
      iVar2 = param_1[0x1d];
      puVar11[1] = iVar2 - iVar5;
      puVar11[2] = iVar2;
      (*(code *)*puVar11)(param_1);
    }
    iVar5 = iVar5 + -1;
    puVar6 = (undefined4 *)
             (**(code **)(param_1[1] + 0x1c))(param_1,*(undefined4 *)(param_2 + 0x1c),iVar5,1,0);
    iVar2 = *(int *)(param_2 + 0x24);
    pbVar7 = (byte *)*puVar6;
    if (iVar2 != 0) {
      pbVar9 = pbVar7;
      do {
        pbVar8 = pbVar9 + 1;
        putc((uint)*pbVar9,__s);
        pbVar9 = pbVar8;
      } while (pbVar8 != pbVar7 + iVar2);
    }
  }
  if (puVar11 != (undefined4 *)0x0) {
    puVar11[5] = puVar11[5] + 1;
  }
  fflush(__s);
  iVar5 = ferror(__s);
  if (iVar5 != 0) {
    puVar11 = (undefined4 *)*param_1;
    puVar11[5] = 0x25;
    (*(code *)*puVar11)(param_1);
  }
  return;
}
