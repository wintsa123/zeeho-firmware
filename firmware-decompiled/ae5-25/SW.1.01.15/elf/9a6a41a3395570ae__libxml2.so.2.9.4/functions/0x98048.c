// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual、FUN_0008ccec、FUN_0008dc04、FUN_0008d77c、FUN_00090578，使用字符串 "base"，并访问全局量 DAT_000df924，根据条件分支处理。
// 名称：FUN_00098048
// 地址：0x98048
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_00098048(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int local_2c [2];

  local_2c[0] = 0;
  if (param_1 == 0 || (param_2 == 0 || param_3 == 0)) {
    return 0;
  }
  iVar5 = *(int *)(param_1 + 0x54);
  iVar4 = *(int *)(param_3 + 0x2c);
  *(uint *)(iVar5 + 0x30) = *(uint *)(iVar5 + 0x30) | 2;
joined_r0x00098084:
  if (iVar4 != 0) {
    do {
      if (*(int *)(iVar4 + 0x24) == 0) {
        iVar1 = xmlStrEqual(*(undefined4 *)(iVar4 + 8),&DAT_000df924);
        if ((iVar1 != 0) || (iVar1 = xmlStrEqual(*(undefined4 *)(iVar4 + 8),"base"), iVar1 != 0))
        goto LAB_000980a0;
      }
      else {
        iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar4 + 0x24) + 8),
                            "http://www.w3.org/2001/XMLSchema");
        if (iVar1 == 0) goto LAB_000980a0;
      }
      FUN_0008ccec(param_1,iVar4);
      iVar4 = *(int *)(iVar4 + 0x18);
      if (iVar4 == 0) break;
    } while( true );
  }
  FUN_0008dc04(param_1,param_3);
  iVar4 = FUN_0008d77c(param_1,param_2,param_3,"base",iVar5 + 0x3c,iVar5 + 0x38);
  if ((iVar4 == 0) && (*(int *)(iVar5 + 0x38) == 0)) {
    FUN_00090578(param_1,param_3,"base");
  }
  local_2c[0] = *(int *)(param_3 + 0xc);
  if (local_2c[0] == 0) {
    return 0;
  }
  if (*(int *)(local_2c[0] + 0x24) == 0) {
    if (param_4 != 10) goto LAB_0009812a;
    goto LAB_0009819e;
  }
  iVar4 = xmlStrEqual(*(undefined4 *)(local_2c[0] + 8),"annotation");
  if ((iVar4 != 0) &&
     (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(local_2c[0] + 0x24) + 8),
                          "http://www.w3.org/2001/XMLSchema"), iVar4 != 0)) {
    uVar2 = FUN_000908ac(param_1,local_2c[0],1);
    FUN_00090d90(iVar5,uVar2);
    local_2c[0] = *(int *)(local_2c[0] + 0x18);
  }
  if (param_4 == 10) {
    if (local_2c[0] == 0) {
      return 0;
    }
    if (*(int *)(local_2c[0] + 0x24) == 0) {
LAB_0009819e:
      if (*(int *)(local_2c[0] + 0x24) != 0) {
        iVar4 = xmlStrEqual(*(undefined4 *)(local_2c[0] + 8),"choice");
        if ((iVar4 != 0) &&
           (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(local_2c[0] + 0x24) + 8),
                                "http://www.w3.org/2001/XMLSchema"), iVar4 != 0)) {
          if (local_2c[0] == 0) goto LAB_000982f2;
          uVar2 = 7;
          goto LAB_0009825e;
        }
        if (local_2c[0] == 0) {
          return 0;
        }
      }
      if (*(int *)(local_2c[0] + 0x24) != 0) {
        iVar4 = xmlStrEqual(*(undefined4 *)(local_2c[0] + 8),"sequence");
        if ((iVar4 != 0) &&
           (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(local_2c[0] + 0x24) + 8),
                                "http://www.w3.org/2001/XMLSchema"), iVar4 != 0)) {
          if (local_2c[0] == 0) goto LAB_000982f2;
          uVar2 = 6;
          goto LAB_0009825e;
        }
        if (local_2c[0] == 0) {
          return 0;
        }
      }
      if (*(int *)(local_2c[0] + 0x24) == 0) goto LAB_0009812a;
      iVar4 = xmlStrEqual(*(undefined4 *)(local_2c[0] + 8),"group");
      if ((iVar4 != 0) &&
         (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(local_2c[0] + 0x24) + 8),
                              "http://www.w3.org/2001/XMLSchema"), iVar4 != 0)) {
        uVar2 = FUN_00091d24(param_1,param_2,local_2c[0]);
        local_2c[0] = *(int *)(local_2c[0] + 0x18);
        *(undefined4 *)(iVar5 + 0x1c) = uVar2;
      }
    }
    else {
      iVar4 = xmlStrEqual(*(undefined4 *)(local_2c[0] + 8),&DAT_000d5668);
      if ((iVar4 == 0) ||
         (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(local_2c[0] + 0x24) + 8),
                              "http://www.w3.org/2001/XMLSchema"), iVar4 == 0)) {
        if (local_2c[0] == 0) {
          return 0;
        }
        goto LAB_0009819e;
      }
      if (local_2c[0] == 0) {
LAB_000982f2:
        iVar4 = local_2c[0];
      }
      else {
        uVar2 = 8;
LAB_0009825e:
        iVar4 = FUN_000977f0(param_1,param_2,local_2c[0],uVar2,1);
      }
      local_2c[0] = *(int *)(local_2c[0] + 0x18);
      *(int *)(iVar5 + 0x1c) = iVar4;
    }
  }
  if (local_2c[0] == 0) {
    return 0;
  }
LAB_0009812a:
  iVar4 = FUN_00095640(param_1,param_2,local_2c,iVar5 + 0x74,0xd,0);
  if (iVar4 == -1) {
    return 0;
  }
  if (local_2c[0] == 0) {
    return 0;
  }
  if (*(int *)(local_2c[0] + 0x24) != 0) {
    iVar4 = xmlStrEqual(*(undefined4 *)(local_2c[0] + 8),"anyAttribute");
    if ((iVar4 != 0) &&
       (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(local_2c[0] + 0x24) + 8),
                            "http://www.w3.org/2001/XMLSchema"), iVar4 != 0)) {
      iVar4 = *(int *)(param_1 + 0x54);
      uVar2 = 0;
      if (local_2c[0] != 0) {
        uVar2 = FUN_00090b68(param_1,param_2);
      }
      local_2c[0] = *(int *)(local_2c[0] + 0x18);
      *(undefined4 *)(iVar4 + 0x54) = uVar2;
    }
    if (local_2c[0] == 0) {
      return 0;
    }
  }
  if (param_4 == 10) {
    pcVar3 =
    "(annotation?, ((group | all | choice | sequence)?, ((attribute | attributeGroup)*, anyAttribute?)))"
    ;
  }
  else {
    pcVar3 = "(annotation?, ((attribute | attributeGroup)*, anyAttribute?))";
  }
  FUN_0009081c(param_1,0xbd9,param_3,local_2c[0],0,pcVar3);
  return 0;
LAB_000980a0:
  iVar4 = *(int *)(iVar4 + 0x18);
  goto joined_r0x00098084;
}
