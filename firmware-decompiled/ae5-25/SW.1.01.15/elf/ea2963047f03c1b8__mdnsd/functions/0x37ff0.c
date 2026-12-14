// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003cd9c、FUN_00015ece、FUN_00011e38、FUN_00031012、FUN_00037ed0，使用字符串 "<None>"，并访问全局量 DAT_0004df26，根据条件分支处理。
// 名称：FUN_00037ff0
// 地址：0x37ff0
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00037ff0(int param_1,int param_2,int *param_3,int *param_4)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  undefined4 local_3c;
  undefined4 local_38;
  uint local_34;
  short local_30;
  undefined2 uStack_2e;
  undefined2 local_2c;
  undefined2 uStack_2a;

  puVar7 = &local_3c;
  puVar8 = &DAT_0004df26;
  do {
    puVar9 = puVar8 + 2;
    uVar5 = puVar8[1];
    *puVar7 = *puVar8;
    puVar7[1] = uVar5;
    puVar7 = puVar7 + 2;
    puVar8 = puVar9;
  } while (puVar9 != &DAT_0004df36);
  iVar10 = 1;
  *puVar7 = 0;
  do {
    if (param_3 == (int *)0x0) {
      if (iVar10 != 0) {
        FUN_0003cd9c(0,"<None>");
      }
      return;
    }
    puVar1 = (undefined *)FUN_00015ece(param_1,param_3[7]);
    if ((*(int *)((int)param_3 + 0x4e) == 0) != (param_4 != (int *)0x0)) {
      if (iVar10 != 0) {
        FUN_0003cd9c(0,"    Int    Next  Expire if     State");
      }
      if (param_4 != (int *)0x0) {
        *param_4 = *param_4 + 1;
      }
      iVar10 = FUN_00011e38(&local_3c,param_3 + 0x13,0x14);
      if (iVar10 == 0) {
        uVar5 = param_3[0x13];
        local_38 = param_3[0x14];
        local_34 = param_3[0x15];
        local_30 = (short)param_3[0x16];
        uStack_2e = (undefined2)((uint)param_3[0x16] >> 0x10);
        local_2c = (undefined2)param_3[0x17];
        uStack_2a = (undefined2)((uint)param_3[0x17] >> 0x10);
        local_3c._1_1_ = (char)((uint)uVar5 >> 8);
        iVar10 = (int)local_3c._1_1_;
        local_3c = uVar5;
        if (CONCAT22(local_2c,uStack_2e) == 0) {
          local_3c._2_2_ = (short)((uint)uVar5 >> 0x10);
          if (((local_3c._2_2_ == (short)local_34) && ((local_38 & 0xffff) == local_34 >> 0x10)) &&
             (local_38._2_2_ = (short)(local_38 >> 0x10), local_38._2_2_ == local_30)) {
            FUN_0003cd9c(0,"Proxying for %.6a seq %d",(int)&local_3c + 2);
          }
          else {
            FUN_0003cd9c(0,"Proxying for H-MAC %.6a I-MAC %.6a seq %d",(int)&local_3c + 2,&local_34,
                         iVar10);
          }
        }
        else {
          FUN_0003cd9c(0,"Proxying for H-MAC %.6a I-MAC %.6a Password %.6a seq %d",
                       (int)&local_3c + 2,&local_34,&uStack_2e,iVar10);
        }
      }
      if (((param_3[7] == 0) && (*(char *)((int)param_3 + 0x4a) == '\0')) &&
         (iVar10 = FUN_00031012(param_3[8]), iVar10 == 0)) {
        FUN_00037ed0(param_1,param_3,param_2,puVar1);
        iVar10 = 0;
      }
      else {
        if (param_3[0x1f] == 4) {
          uVar5 = FUN_00034170(param_3 + 1,param_3[9] + 4,param_1 + 0x2f);
          pcVar6 = "                             LO %s";
LAB_00038130:
          FUN_0003cd9c(0,pcVar6,uVar5);
        }
        else {
          if (param_3[0x1f] == 5) {
            if (param_3[7] == -6) {
              uVar5 = FUN_00034170(param_3 + 1,param_3[9] + 4,param_1 + 0x2f);
              pcVar6 = "                             BLE %s";
            }
            else {
              uVar5 = FUN_00034170(param_3 + 1,param_3[9] + 4,param_1 + 0x2f);
              pcVar6 = "                             PP %s";
            }
            goto LAB_00038130;
          }
          FUN_00037ed0(param_1,param_3,param_2,puVar1);
          uVar5 = DAT_0006414c;
          iVar10 = param_3[0xb];
          if (iVar10 == 0) goto LAB_000380d2;
          iVar11 = *(int *)(iVar10 + 0xc);
          iVar10 = param_3[0x2f];
          uVar2 = FUN_0003ded8(iVar10);
          if (*(char *)((int)param_3 + 0x87) == '\0') {
            uVar3 = 0;
          }
          else {
            uVar3 = FUN_0003ded8((param_3[0x30] + iVar10) - param_2,uVar5);
          }
          uVar4 = 0;
          if (param_3[0x1e] != 0) {
            uVar4 = FUN_0003ded8(param_3[0x1e] - param_2,uVar5);
          }
          if (puVar1 == (undefined *)0x0) {
            puVar1 = &DAT_0004f68a;
          }
          uVar5 = FUN_00034170(iVar11,*(int *)(iVar11 + 0x20) + 4,param_1 + 0x2f);
          FUN_0003cd9c(0,"%7d %7d %7d %7s %s",uVar2,uVar3,uVar4,puVar1,uVar5);
        }
        iVar10 = 0;
      }
    }
LAB_000380d2:
    param_3 = (int *)*param_3;
  } while( true );
}
