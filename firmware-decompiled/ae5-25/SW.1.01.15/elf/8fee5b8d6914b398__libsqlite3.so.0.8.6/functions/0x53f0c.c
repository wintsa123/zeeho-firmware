// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cfcc、FUN_0002cf84、FUN_000369d4、FUN_0005121c、FUN_0002d7cc，操作全局量 LAB_00053f42、LAB_00054026，根据条件分支处理，包含循环遍历。
// 名称：FUN_00053f0c
// 地址：0x53f0c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00053f0c(undefined4 *param_1,int param_2,int param_3,int param_4,int *param_5,int param_6,
                 undefined4 param_7,int param_8)

{
  code *pcVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 **local_6c;
  int *local_64;
  int local_5c;
  undefined4 *local_48;
  undefined4 *puStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  local_64 = (int *)param_1[2];
  uVar12 = *param_1;
  if (local_64 == (int *)0x0) {
    local_64 = (int *)FUN_0002cfcc();
  }
  if (param_8 == -1) {
    iVar8 = 0;
    local_5c = FUN_0002cf84(local_64,0x41,(char)param_5[6],0,0);
    if (0 < param_5[5]) goto LAB_00053f42;
    uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_40 = 0;
    local_30 = 0;
    local_48 = param_1;
    puStack_44 = (undefined4 *)param_2;
    uStack_2c = uStack_3c;
    FUN_000369d4(&local_48,0);
    iVar9 = FUN_0005121c(param_1,param_2,0,0,0,0,0);
    FUN_0002cf84(local_64,0x90,(char)param_5[6],0xffffffff,0);
    if (iVar9 == 0) goto LAB_00054026;
LAB_00054016:
    FUN_0002d7cc(iVar9);
  }
  else {
    local_5c = 0;
    if (param_5[5] < 1) {
      iVar8 = 0;
    }
    else {
LAB_00053f42:
      iVar8 = 0;
      iVar9 = 0;
      do {
        iVar7 = -1;
        if (param_4 != 0) {
          iVar7 = (int)*(short *)(*(int *)(param_4 + 4) + iVar9 * 2);
        }
        uVar4 = FUN_0002663c(param_1,param_3 + 4,param_3 + 0x20,param_7,iVar7);
        if (param_6 == 0) {
          sVar2 = (short)param_5[9];
        }
        else {
          sVar2 = *(short *)(param_6 + iVar9 * 4);
        }
        iVar9 = iVar9 + 1;
        uVar3 = FUN_0001dc88(uVar12,0x37,*(undefined4 *)(*(int *)(*param_5 + 4) + sVar2 * 0x10));
        uVar4 = FUN_00036d18(param_1,0x25,uVar4,uVar3,0);
        iVar8 = FUN_00026098(uVar12,iVar8,uVar4);
      } while (iVar9 < param_5[5]);
    }
    if (*param_5 == param_3 && param_8 == 1) {
      puVar10 = (undefined4 *)(*(byte *)(param_3 + 0x2a) & 0x20);
      if ((*(byte *)(param_3 + 0x2a) & 0x20) == 0) {
        uVar4 = FUN_0002663c(param_1,param_3 + 4,param_3 + 0x20,param_7,0xffffffff);
        uVar3 = *(undefined4 *)(param_2 + 0x34);
        local_48 = puVar10;
        puStack_44 = puVar10;
        iVar9 = FUN_0001dae8(uVar12,0x98,&local_48,puVar10);
        if (iVar9 != 0) {
          *(undefined4 *)(iVar9 + 0x1c) = uVar3;
          *(undefined2 *)(iVar9 + 0x20) = 0xffff;
          *(int *)(iVar9 + 0x2c) = param_3;
        }
        uVar4 = FUN_00036d18(param_1,0x24,uVar4,iVar9,0);
      }
      else {
        iVar9 = *(int *)(param_3 + 8);
        while( true ) {
          if (iVar9 == 0) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0x54202);
            (*pcVar1)();
          }
          if ((*(byte *)(iVar9 + 0x37) & 3) == 2) break;
          iVar9 = *(int *)(iVar9 + 0x14);
        }
        if (*(short *)(iVar9 + 0x32) == 0) {
          uVar4 = 0;
        }
        else {
          iVar7 = 0;
          uVar4 = 0;
          do {
            local_6c = &local_48;
            sVar2 = *(short *)(*(int *)(param_4 + 4) + iVar7 * 2);
            uVar3 = FUN_0002663c(param_1,param_3 + 4,param_3 + 0x20,param_7,(int)sVar2);
            local_48 = (undefined4 *)0x0;
            puStack_44 = (undefined4 *)0x0;
            uVar11 = *(undefined4 *)(param_2 + 0x34);
            iVar6 = FUN_0001dae8(uVar12,0x98,local_6c);
            if (iVar6 != 0) {
              *(undefined4 *)(iVar6 + 0x1c) = uVar11;
              *(short *)(iVar6 + 0x20) = sVar2;
              *(int *)(iVar6 + 0x2c) = param_3;
            }
            iVar7 = iVar7 + 1;
            uVar3 = FUN_00036d18(param_1,0x25,uVar3,iVar6,0);
            uVar4 = FUN_00026098(uVar12,uVar4,uVar3);
          } while (iVar7 < (int)(uint)*(ushort *)(iVar9 + 0x32));
        }
        uVar4 = FUN_00036d18(param_1,0x13,uVar4,0,0);
      }
      iVar8 = FUN_00026098(uVar12,iVar8,uVar4);
    }
    local_6c = &local_48;
    uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_40 = 0;
    local_30 = 0;
    local_48 = param_1;
    puStack_44 = (undefined4 *)param_2;
    uStack_2c = uStack_3c;
    FUN_000369d4(local_6c,iVar8);
    iVar9 = FUN_0005121c(param_1,param_2,iVar8,0,0,0,0);
    FUN_0002cf84(local_64,0x90,(char)param_5[6],param_8,0);
    if (iVar9 != 0) goto LAB_00054016;
  }
  if (iVar8 != 0) {
    FUN_00025c58(uVar12,iVar8);
  }
LAB_00054026:
  if (local_5c != 0) {
    if (local_5c < 0) {
      local_5c = local_64[0x22] + -1;
    }
    if (*(char *)(*local_64 + 0x45) == '\0') {
      puVar5 = (undefined1 *)(local_5c * 0x14 + local_64[0x16]);
    }
    else {
      puVar5 = &DAT_0009a104;
    }
    *(int *)(puVar5 + 8) = local_64[0x22];
  }
  return;
}
