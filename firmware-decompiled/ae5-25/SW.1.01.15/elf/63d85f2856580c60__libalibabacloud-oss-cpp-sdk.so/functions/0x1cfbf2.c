// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001d34cc、FUN_001d347a、FUN_001cf53c、FUN_001d2aac、FUN_001cfeb0，使用字符串 "XMLDeclaration value=%s"，并访问全局量 LAB_001cfe92，根据条件分支处理。
// 名称：FUN_001cfbf2
// 地址：0x1cfbf2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

char * FUN_001cfbf2(int *param_1,char *param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *unaff_r5;
  char *local_48;
  undefined1 auStack_3c [12];
  int *local_30;
  undefined1 auStack_2c [4];
  int local_28;
  int local_24;
  int local_20;
  char local_19;
  int *local_18;
  char local_11;

  FUN_001d34cc(auStack_2c,param_1[1]);
  iVar2 = FUN_001d347a(param_1[1]);
  local_48 = param_2;
  if (iVar2 == 0) {
    do {
      if ((local_48 == (char *)0x0) || (*local_48 == '\0')) {
LAB_001cfe92:
        unaff_r5 = (char *)0x0;
        break;
      }
      local_30 = (int *)0x0;
      uVar3 = FUN_001cf53c(param_1[1],local_48,&local_30);
      if (local_30 == (int *)0x0) goto LAB_001cfe92;
      local_20 = local_30[6];
      FUN_001d2aac(auStack_3c);
      local_48 = (char *)(**(code **)(*local_30 + 0x44))(local_30,uVar3,auStack_3c,param_4);
      if (local_48 == (char *)0x0) {
        FUN_001cfeb0(local_30);
        cVar1 = FUN_001d347a(param_1[1]);
        if (cVar1 != '\x01') {
          FUN_001d1cd8(param_1[1],0x11,local_20,0);
        }
        iVar2 = 0;
      }
      else {
        local_24 = (**(code **)(*local_30 + 0x10))(local_30);
        if (local_24 != 0) {
          iVar2 = (**(code **)(*param_1 + 0xc))(param_1);
          local_11 = iVar2 != 0;
          if ((bool)local_11) {
            for (local_18 = (int *)FUN_001d2fa6(param_1[1]); local_18 != (int *)0x0;
                local_18 = (int *)FUN_001d2fbe(local_18)) {
              iVar2 = (**(code **)(*local_18 + 0x28))(local_18);
              if (iVar2 == 0) {
                local_11 = '\0';
                break;
              }
            }
          }
          if (local_11 != '\x01') {
            iVar2 = param_1[1];
            uVar3 = FUN_001cf80a(local_24);
            FUN_001d1cd8(iVar2,0xd,local_20,"XMLDeclaration value=%s",uVar3);
            FUN_001cfeb0(local_30);
            iVar2 = 0;
            goto LAB_001cfe7c;
          }
        }
        local_28 = (**(code **)*local_30)(local_30);
        if (local_28 == 0) {
LAB_001cfe70:
          FUN_001cf9a0(param_1,local_30);
          iVar2 = 2;
        }
        else {
          iVar2 = FUN_001d33ce(local_28);
          if (iVar2 == 2) {
            if (param_3 != 0) {
              FUN_001cea5a(local_28 + 0xc,param_3);
            }
            (**(code **)(*(int *)local_30[0xc] + 0x14))(local_30[0xc]);
            FUN_001cfeb0(local_30);
            iVar2 = 1;
            unaff_r5 = local_48;
          }
          else {
            local_19 = '\0';
            iVar2 = FUN_001d2b06(auStack_3c);
            if (iVar2 == 0) {
              iVar2 = FUN_001d33ce(local_28);
              if (iVar2 == 0) {
                uVar3 = FUN_001cecc6(auStack_3c);
                uVar4 = FUN_001914b4(local_28);
                cVar1 = FUN_001d2dfe(uVar3,uVar4,0x7fffffff);
                if (cVar1 != '\x01') {
                  local_19 = '\x01';
                }
              }
              else {
                local_19 = '\x01';
              }
            }
            else {
              iVar2 = FUN_001d33ce(local_28);
              if (iVar2 == 0) {
                local_19 = '\x01';
              }
            }
            if (local_19 == '\0') goto LAB_001cfe70;
            iVar2 = param_1[1];
            uVar3 = FUN_001914b4(local_28);
            FUN_001d1cd8(iVar2,0x10,local_20,"XMLElement name=%s",uVar3);
            FUN_001cfeb0(local_30);
            iVar2 = 0;
          }
        }
      }
LAB_001cfe7c:
      FUN_001cea42(auStack_3c);
      if (iVar2 == 0) goto LAB_001cfe92;
    } while (iVar2 == 2);
  }
  else {
    unaff_r5 = (char *)0x0;
  }
  FUN_001d34ec(auStack_2c);
  return unaff_r5;
}
