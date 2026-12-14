// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009a184、FUN_00099f5c、FUN_0009a1c8、FUN_0009a1a4、FUN_00099df8，操作全局量 LAB_00015906、LAB_00015908，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001584c
// 地址：0x1584c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

uint FUN_0001584c(uint *param_1,int param_2,int *param_3,int *param_4,char param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;

  if (param_5 != '\0') {
    if (param_1[9] == 0) {
      FUN_0009a184(param_1 + 2,param_1[1]);
    }
    else if (param_1[1] != 0) {
      FUN_00099f5c(param_1 + 2,*param_1);
    }
    puVar8 = param_1 + 2;
    *param_1 = 0;
    param_1[1] = 0;
    iVar1 = FUN_0009a1c8(puVar8);
    uVar6 = (iVar1 - param_2) + *param_4;
    if (uVar6 == 0) {
LAB_00015906:
      uVar3 = param_1[1];
LAB_00015908:
      uVar6 = 1 - uVar3;
      if (0 < (int)uVar6) {
        if (uVar6 == 0x20) {
          uVar6 = 0;
        }
        else {
          uVar6 = *param_1 << (uVar6 & 0xff);
        }
        goto LAB_00015922;
      }
      uVar2 = *param_1;
      uVar6 = 0;
    }
    else {
      uVar3 = param_1[1];
      if (-1 < (int)uVar6) {
        if (uVar6 < uVar3) {
          if (param_1[9] != 0) {
LAB_000159fc:
            FUN_00099f5c(puVar8,*param_1,uVar3);
            uVar2 = param_1[9];
            goto LAB_00015a08;
          }
          uVar3 = uVar3 - uVar6;
          param_1[1] = uVar3;
        }
        else {
          uVar2 = param_1[9];
          if (uVar2 == 0) {
            FUN_0009a184(puVar8);
            uVar2 = param_1[9];
          }
          else if (uVar3 != 0) goto LAB_000159fc;
LAB_00015a08:
          *param_1 = 0;
          param_1[1] = 0;
          FUN_0009a1a4(puVar8,uVar6,uVar2 & 0xff);
          uVar3 = param_1[1];
        }
        goto LAB_00015908;
      }
      uVar2 = uVar3 - uVar6;
      if (0x1f < uVar2) {
        uVar7 = param_1[9];
        if (uVar7 != 0) goto LAB_00015a86;
        FUN_0009a184(puVar8);
        uVar4 = (undefined1)param_1[9];
LAB_00015a8a:
        *param_1 = 0;
        param_1[1] = 0;
        FUN_0009a184(puVar8,-uVar6,uVar4);
        goto LAB_00015906;
      }
      uVar7 = param_1[9];
      if (uVar7 != 0) {
LAB_00015a86:
        uVar4 = (undefined1)uVar7;
        if (uVar3 != 0) {
          FUN_00099f5c(puVar8,*param_1,uVar3);
          uVar4 = (undefined1)param_1[9];
        }
        goto LAB_00015a8a;
      }
      param_1[1] = uVar2;
      FUN_0009a184(puVar8,uVar2,0);
      *param_1 = 0;
      param_1[1] = 0;
      uVar6 = 0;
LAB_00015922:
      uVar2 = FUN_00099df8(puVar8);
      uVar3 = param_1[1] + 0x20;
      *param_1 = uVar2;
    }
    uVar7 = uVar3 - 1;
    param_1[1] = uVar7;
    uVar3 = uVar3 + 1;
    uVar5 = param_1[9];
    if (uVar3 < 0x20) {
      if (uVar5 == 0) {
        param_1[1] = uVar3;
        FUN_0009a184(puVar8,uVar3);
        *param_1 = 0;
        param_1[1] = 0;
        goto LAB_00015962;
      }
LAB_00015950:
      if (uVar7 != 0) {
        FUN_00099f5c(puVar8,uVar2,uVar7);
        uVar5 = param_1[9];
      }
    }
    else {
      if (uVar5 != 0) goto LAB_00015950;
      FUN_0009a184(puVar8);
      uVar5 = param_1[9];
    }
    *param_1 = 0;
    param_1[1] = 0;
    FUN_0009a184(puVar8,2,uVar5 & 0xff);
LAB_00015962:
    *param_4 = *param_4 + -1;
    return (uVar2 >> (uVar7 & 0xff) | uVar6) & 1;
  }
  if (param_1[9] == 0) {
    FUN_0009a184(param_1 + 2,param_1[1]);
  }
  else if (param_1[1] != 0) {
    FUN_00099f5c(param_1 + 2,*param_1);
  }
  puVar8 = param_1 + 2;
  *param_1 = 0;
  param_1[1] = 0;
  iVar1 = FUN_0009a1c8(puVar8);
  uVar6 = *param_3 + (iVar1 - param_2);
  if (uVar6 == 0) {
LAB_00015892:
    uVar3 = param_1[1];
LAB_00015894:
    uVar6 = 1 - uVar3;
    if ((int)uVar6 < 1) {
      uVar2 = *param_1;
      uVar6 = 0;
      goto LAB_000158b6;
    }
    if (uVar6 == 0x20) {
      uVar6 = 0;
    }
    else {
      uVar6 = *param_1 << (uVar6 & 0xff);
    }
  }
  else {
    if (-1 < (int)uVar6) {
      uVar3 = param_1[1];
      if (uVar6 < uVar3) {
        if (param_1[9] != 0) {
LAB_000159c0:
          FUN_00099f5c(puVar8,*param_1,uVar3);
          uVar2 = param_1[9];
          goto LAB_000159cc;
        }
        uVar3 = uVar3 - uVar6;
        param_1[1] = uVar3;
      }
      else {
        uVar2 = param_1[9];
        if (uVar2 == 0) {
          FUN_0009a184(puVar8);
          uVar2 = param_1[9];
        }
        else if (uVar3 != 0) goto LAB_000159c0;
LAB_000159cc:
        *param_1 = 0;
        param_1[1] = 0;
        FUN_0009a1a4(puVar8,uVar6,uVar2 & 0xff);
        uVar3 = param_1[1];
      }
      goto LAB_00015894;
    }
    uVar2 = param_1[1];
    uVar3 = uVar2 - uVar6;
    if (0x1f < uVar3) {
      uVar7 = param_1[9];
      if (uVar7 != 0) goto LAB_00015a5a;
      FUN_0009a184(puVar8,uVar2);
      uVar4 = (undefined1)param_1[9];
LAB_00015a5e:
      *param_1 = 0;
      param_1[1] = 0;
      FUN_0009a184(puVar8,-uVar6,uVar4);
      goto LAB_00015892;
    }
    uVar7 = param_1[9];
    if (uVar7 != 0) {
LAB_00015a5a:
      uVar4 = (undefined1)uVar7;
      if (uVar2 != 0) {
        FUN_00099f5c(puVar8,*param_1,uVar2);
        uVar4 = (undefined1)param_1[9];
      }
      goto LAB_00015a5e;
    }
    param_1[1] = uVar3;
    FUN_0009a184(puVar8,uVar3,0);
    *param_1 = 0;
    param_1[1] = 0;
    uVar6 = 0;
  }
  uVar2 = FUN_00099df8(puVar8);
  uVar3 = param_1[1] + 0x20;
  *param_1 = uVar2;
LAB_000158b6:
  param_1[1] = uVar3 - 1;
  *param_3 = *param_3 + 1;
  return (uVar2 >> (uVar3 - 1 & 0xff) | uVar6) & 1;
}
