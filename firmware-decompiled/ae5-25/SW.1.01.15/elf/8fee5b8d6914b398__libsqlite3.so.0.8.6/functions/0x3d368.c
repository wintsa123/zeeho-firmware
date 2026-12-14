// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_0002e7fc、FUN_00021418、FUN_000175d8、FUN_000255d0，使用字符串 "NULL"，并访问全局量 LAB_0003d3f2，根据条件分支处理。
// 名称：FUN_0003d368
// 地址：0x3d368
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0003d368(int *param_1,char *param_2)

{
  int *piVar1;
  undefined1 *puVar2;
  ushort uVar3;
  size_t sVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  char cVar8;
  char *pcVar9;
  char *pcVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  int local_f8;
  int local_dc;
  int local_d8 [2];
  undefined1 *local_d0;
  undefined1 *puStack_cc;
  undefined4 local_c8;
  uint local_c4;
  undefined4 local_c0;
  undefined2 local_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  int local_a0;
  undefined4 uStack_9c;
  int local_98;
  undefined4 uStack_94;
  undefined1 auStack_8c [104];

  iVar6 = *param_1;
  local_c0 = *(undefined4 *)(iVar6 + 0x60);
  local_d0 = auStack_8c;
  local_dc = 0;
  local_d8[1] = 0;
  local_c8 = 0;
  local_bc = 0;
  local_c4 = 100;
  puStack_cc = local_d0;
  if (*(int *)(iVar6 + 0xa8) < 2) {
    if ((short)param_1[4] == 0) {
      uVar7 = 0;
      if (param_2 != (char *)0x0) {
        sVar4 = strlen(param_2);
        uVar7 = sVar4 & 0x3fffffff;
      }
      FUN_0002e7fc(local_d8 + 1,param_2,uVar7);
    }
    else {
      if (*param_2 == '\0') goto LAB_0003d3f2;
      piVar1 = local_d8 + 1;
      iVar12 = 0;
      local_f8 = 1;
      pcVar10 = param_2;
      do {
        while (iVar5 = FUN_00021418(param_2,local_d8), local_d8[0] == 0x87) {
          pcVar9 = pcVar10 + iVar12;
          FUN_0002e7fc(piVar1,pcVar10,iVar12);
          if (iVar5 == 0) goto LAB_0003d3e6;
          if (pcVar10[iVar12] == '?') {
            if (iVar5 < 2) {
              local_dc = local_f8;
            }
            else {
              FUN_000175d8(pcVar9 + 1,&local_dc);
            }
          }
          else {
            local_dc = FUN_000255d0(param_1,pcVar9,iVar5);
          }
          param_2 = pcVar9 + iVar5;
          local_f8 = local_dc + 1;
          iVar12 = local_dc * 0x28 + -0x28;
          puVar11 = (undefined4 *)(param_1[0x1d] + iVar12);
          uVar3 = *(ushort *)(puVar11 + 2);
          uVar7 = (uint)uVar3;
          if ((int)(uVar7 << 0x1f) < 0) {
            FUN_0002e7fc(piVar1,"NULL",4);
          }
          else if ((int)(uVar7 << 0x1d) < 0) {
            FUN_0003d34c(piVar1,&DAT_0007eb98,*puVar11,puVar11[1]);
          }
          else if ((uVar3 & 8) == 0) {
            if ((int)(uVar7 << 0x1e) < 0) {
              if (*(char *)(iVar6 + 0x42) == '\x01') {
                FUN_0003d34c(piVar1,"\'%.*q\'",puVar11[3],puVar11[4]);
              }
              else {
                uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                local_b0 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                local_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                local_b8 = 0;
                local_a8 = 0;
                local_a0 = 0;
                uStack_a4 = uStack_b4;
                uStack_9c = uStack_b4;
                local_98 = iVar6;
                uStack_94 = uStack_b4;
                FUN_0002bce4(&local_b8,puVar11[4],puVar11[3],*(char *)(iVar6 + 0x42),uVar7 & 8);
                if ((((int)(local_b0 << 0x1e) < 0) && (local_b0._2_1_ != '\x01')) &&
                   (iVar12 = FUN_0002c77c(&local_b8,1), iVar12 == 7)) {
                  local_bc = CONCAT11(local_bc._1_1_,1);
                  local_c4 = uVar7 & 8;
                }
                FUN_0003d34c(piVar1,"\'%.*q\'",local_ac,local_a8);
                if (((local_b0 & 0x2460) != 0) || (local_a0 != 0)) {
                  FUN_00026f04(&local_b8);
                }
              }
            }
            else {
              uVar7 = uVar7 & 0x4000;
              if ((uVar3 & 0x4000) == 0) {
                FUN_0002e7fc(piVar1,"x\'",2);
                uVar13 = puVar11[3];
                if (0 < (int)uVar13) {
                  do {
                    puVar2 = (undefined1 *)(puVar11[4] + uVar7);
                    uVar7 = uVar7 + 1;
                    FUN_0003d34c(piVar1,&DAT_0007fad8,*puVar2);
                  } while (uVar13 != uVar7);
                }
                FUN_0002e7fc(piVar1,"\'",1);
              }
              else {
                FUN_0003d34c(piVar1,"zeroblob(%d)",*(undefined4 *)(param_1[0x1d] + iVar12));
              }
            }
          }
          else {
            FUN_0003d34c(piVar1,"%!.15g",*puVar11,puVar11[1]);
          }
          if (pcVar9[iVar5] == '\0') goto LAB_0003d3e6;
          iVar12 = 0;
          pcVar10 = param_2;
        }
        param_2 = param_2 + iVar5;
        iVar12 = iVar12 + iVar5;
      } while (*param_2 != '\0');
      FUN_0002e7fc(piVar1,pcVar10,iVar12);
    }
LAB_0003d3e6:
    if ((char)local_bc != '\0') {
      FUN_0001d034(local_d8 + 1);
    }
  }
  else {
    cVar8 = *param_2;
    pcVar10 = param_2;
    if (cVar8 != '\0') {
LAB_0003d3ac:
      param_2 = param_2 + 1;
      if (cVar8 != '\n') goto LAB_0003d3a6;
      goto LAB_0003d3b2;
    }
  }
LAB_0003d3f2:
  FUN_0001d784(local_d8 + 1);
  return;
LAB_0003d3a6:
  cVar8 = *param_2;
  if (cVar8 == '\0') {
LAB_0003d3b2:
    FUN_0002e7fc(local_d8 + 1,&DAT_0007fac4,3);
    FUN_0002e7fc(local_d8 + 1,pcVar10,(int)param_2 - (int)pcVar10);
    cVar8 = *param_2;
    if (cVar8 != '\0') {
      pcVar10 = param_2;
      goto LAB_0003d3ac;
    }
    goto LAB_0003d3e6;
  }
  goto LAB_0003d3ac;
}
