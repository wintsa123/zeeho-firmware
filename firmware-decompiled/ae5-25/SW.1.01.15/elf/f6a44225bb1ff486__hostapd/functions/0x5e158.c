// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00062436、FUN_0005e01c、FUN_00033848、strlen、FUN_00033cfc，使用字符串 "DPP: configurationObject JSON"，并访问全局量 LAB_0005e186，根据条件分支处理。
// 名称：FUN_0005e158
// 地址：0x5e158
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0005e158(int param_1,int param_2,int param_3,int param_4,char param_5)

{
  int iVar1;
  char *__s;
  size_t sVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 local_30;
  undefined4 local_2c [2];

  iVar6 = *(int *)(param_1 + 0x54);
  if (iVar6 == 0) {
    if (param_4 == 2) {
      iVar1 = FUN_00062436();
      if (iVar1 == 0) {
LAB_0005e186:
        if ((param_5 != '\0') || (param_4 != 0)) {
          iVar6 = 5;
          goto LAB_0005e338;
        }
        iVar1 = 0;
        iVar7 = iVar1;
        if (*(int *)(param_1 + 0x3b0) == 0) {
          iVar6 = 5;
          iVar5 = 0;
        }
        else {
          if (*(int *)(*(int *)(param_1 + 0x3b0) + 0x28) == 7) {
            if (*(char *)(param_1 + 0xaa4) == '\0') {
              iVar6 = 0xc;
            }
            else {
              iVar6 = 5;
            }
          }
          else {
            iVar6 = 5;
          }
          iVar5 = 0;
        }
      }
      else {
        iVar5 = 0;
        iVar7 = 0;
      }
    }
    else {
      iVar5 = FUN_0005e01c(param_1,param_4,0,param_5);
      if (iVar5 == 0) goto LAB_0005e186;
      FUN_00033848(2,"DPP: configurationObject JSON",*(undefined4 *)(iVar5 + 8),
                   *(undefined4 *)(iVar5 + 4));
      iVar7 = FUN_0005e01c(param_1,param_4,1,param_5);
      iVar1 = 0;
    }
  }
  else {
LAB_0005e338:
    iVar1 = 0;
    iVar7 = 0;
    iVar5 = 0;
  }
  *(int *)(param_1 + 0x50) = iVar6;
  if (iVar5 == 0) {
    iVar8 = param_3 + 4;
  }
  else {
    iVar8 = param_3 + 8 + *(int *)(iVar5 + 4);
  }
  if (iVar7 != 0) {
    iVar8 = iVar8 + *(int *)(iVar7 + 4) + 4;
  }
  if (iVar1 != 0) {
    iVar8 = iVar8 + *(int *)(iVar1 + 4) + 4;
  }
  if (((1 < *(byte *)(param_1 + 8)) && (*(int *)(param_1 + 0xa88) != 0)) && (param_4 == 0)) {
    iVar8 = iVar8 + 4;
  }
  if (((iVar6 == 0xc) && (*(int *)(param_1 + 0x3b0) != 0)) &&
     (__s = *(char **)(*(int *)(param_1 + 0x3b0) + 0x60), __s != (char *)0x0)) {
    sVar2 = strlen(__s);
    iVar8 = iVar8 + 4 + sVar2;
  }
  iVar3 = FUN_00033cfc(iVar8);
  if (DAT_000d02f4 == 7) {
    iVar8 = iVar8 + 0x1e;
  }
  else {
    iVar8 = iVar8 + 0x19;
  }
  iVar8 = FUN_00033cfc(iVar8);
  if ((iVar3 == 0) || (iVar8 == 0)) {
LAB_0005e4a8:
    iVar6 = 0;
    FUN_00033dac(iVar8);
  }
  else {
    if (DAT_000d02f4 == 0x36) {
      FUN_000337a0(3,"DPP: TESTING - no E-nonce");
LAB_0005e27c:
      if (DAT_000d02f4 == 0x37) {
        FUN_000337a0(3,"DPP: TESTING - Config Object");
      }
      else {
        if (iVar5 != 0) {
          FUN_0005b8f6(iVar3,0x100c);
          FUN_0005b8f6(iVar3,*(undefined2 *)(iVar5 + 4));
          FUN_0005b986(iVar3,iVar5);
        }
        if (*(byte *)(param_1 + 8) < 2) {
          if (iVar7 != 0) {
            FUN_000337a0(2,
                         "DPP: Second Config Object available, but peer does not support more than one"
                        );
            goto LAB_0005e432;
          }
          if (iVar1 != 0) goto LAB_0005e434;
        }
        else {
          if (iVar7 == 0) {
            if (iVar1 != 0) goto LAB_0005e434;
          }
          else {
            FUN_0005b8f6(iVar3,0x100c);
            FUN_0005b8f6(iVar3,*(undefined2 *)(iVar7 + 4));
            FUN_0005b986(iVar3,iVar7);
LAB_0005e432:
            if (iVar1 != 0) {
LAB_0005e434:
              FUN_0005b8f6(iVar3,0x101a);
              FUN_0005b8f6(iVar3,*(undefined2 *)(iVar1 + 4));
              FUN_0005b986(iVar3,iVar1);
            }
            if (*(byte *)(param_1 + 8) < 2) goto LAB_0005e4fc;
          }
          if ((*(int *)(param_1 + 0xa88) != 0) && (iVar6 == 0 && param_4 == 0)) {
            FUN_000337a0(2,"DPP: sendConnStatus");
            FUN_0005b8f6(iVar3,0x101b);
            FUN_0005b8f6(iVar3,0);
            goto LAB_0005e28e;
          }
        }
LAB_0005e4fc:
        if (((iVar6 == 0xc) && (*(int *)(param_1 + 0x3b0) != 0)) &&
           (*(int *)(*(int *)(param_1 + 0x3b0) + 0x60) != 0)) {
          *(undefined1 *)(param_1 + 0xaa4) = 1;
          FUN_000337a0(2,"DPP: CSR Attributes Request");
          FUN_0005b8f6(iVar3,0x101f);
          sVar2 = strlen(*(char **)(*(int *)(param_1 + 0x3b0) + 0x60));
          FUN_0005b8f6(iVar3,sVar2 & 0xffff);
          FUN_0005b98c(iVar3,*(undefined4 *)(*(int *)(param_1 + 0x3b0) + 0x60));
        }
      }
LAB_0005e28e:
      if (DAT_000d02f4 == 0x38) {
        FUN_000337a0(3,"DPP: TESTING - Status");
      }
      else {
        if (DAT_000d02f4 == 0x3a) {
          FUN_000337a0(3,"DPP: TESTING - invalid Status");
          iVar6 = 0xff;
        }
        FUN_0005c0e0(iVar8,iVar6);
      }
      local_2c[0] = *(undefined4 *)(iVar8 + 4);
      local_30 = *(undefined4 *)(iVar8 + 8);
      FUN_000337d8(2,"DDP: AES-SIV AD");
      FUN_0005b8f6(iVar8,0x1004);
      FUN_0005b8f6(iVar8,*(int *)(iVar3 + 4) + 0x10U & 0xffff);
      uVar4 = FUN_00033de6(iVar8,*(int *)(iVar3 + 4) + 0x10);
      FUN_0005b934(2,"DPP: AES-SIV cleartext",iVar3);
      iVar6 = FUN_00076b64(param_1 + 0x2e8,*(undefined4 *)(*(int *)(param_1 + 0xc) + 4),
                           *(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 4),1,&local_30,
                           local_2c,uVar4);
      if (iVar6 < 0) goto LAB_0005e4a8;
      FUN_000337d8(2,"DPP: AES-SIV ciphertext",uVar4,*(int *)(iVar3 + 4) + 0x10);
      if (DAT_000d02f4 == 7) {
        FUN_000337a0(3,"DPP: TESTING - attr after Wrapped Data");
        FUN_0005c0e0(iVar8,0);
      }
    }
    else {
      if (DAT_000d02f4 == 0x3b) {
        FUN_000337a0(3,"DPP: TESTING - E-nonce mismatch");
        FUN_0005b8f6(iVar3,0x1014);
        FUN_0005b8f6(iVar3,param_3);
        FUN_0005b96a(iVar3,param_2,param_3 + -1);
        FUN_0005b8e8(iVar3,*(byte *)(param_2 + param_3 + -1) ^ 1);
        goto LAB_0005e27c;
      }
      if (DAT_000d02f4 != 0x39) {
        FUN_0005b8f6(iVar3,0x1014);
        FUN_0005b8f6(iVar3,param_3);
        FUN_0005b96a(iVar3,param_2,param_3);
        goto LAB_0005e27c;
      }
      FUN_000337a0(3,"DPP: TESTING - no Wrapped Data");
    }
    FUN_0005b934(2,"DPP: Configuration Response attributes",iVar8);
    iVar6 = iVar8;
  }
  FUN_00033dca(iVar5);
  FUN_00033dca(iVar7);
  FUN_00033dca(iVar1);
  FUN_00033dca(iVar3);
  return iVar6;
}
