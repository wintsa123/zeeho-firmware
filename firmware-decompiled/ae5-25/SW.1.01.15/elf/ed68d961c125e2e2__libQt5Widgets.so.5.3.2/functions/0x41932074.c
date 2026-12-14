// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4192fdf4、FUN_418cd85a、FUN_41932030、FUN_41934ff8、FUN_418a7786，操作全局量 LAB_4193216c，根据条件分支处理，包含循环遍历。
// 名称：FUN_41932074
// 地址：0x41932074
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41932074(undefined4 *param_1,undefined4 param_2,int *param_3,int *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int local_70;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;

  iVar6 = *param_4;
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[2] = 0;
  param_1[3] = 0;
  puVar7 = (undefined4 *)(iVar6 + *(int *)(iVar6 + 0xc));
  local_70 = 0x7fffffff;
  do {
    puVar1 = (undefined4 *)FUN_4192fdf4(*param_4);
    if (puVar7 == puVar1) {
      return param_1;
    }
    iVar6 = FUN_418cd85a(puVar7);
    if (iVar6 != 0) {
      FUN_41932030(&local_3c,param_2,puVar7);
      FUN_41934ff8(&local_4c,&local_3c);
      FUN_418a7786(&local_64,param_3);
      if (((local_64 < local_4c) || (FUN_418a7786(&local_5c,param_3), local_44 <= local_5c)) &&
         ((FUN_418a7786(&local_54,&local_4c), local_54 < *param_3 ||
          (FUN_418a7786(&local_3c,&local_4c), param_3[2] <= local_3c)))) {
        FUN_418a7786(&local_64,param_3);
        if (((local_48 <= local_60) && (FUN_418a7786(&local_5c,param_3), local_58 < local_40)) ||
           ((FUN_418a7786(&local_54,&local_4c), param_3[1] <= local_50 &&
            (FUN_418a7786(&local_3c,&local_4c), local_38 < param_3[3])))) {
          FUN_418a7786(&local_54,&local_4c);
          iVar6 = local_54;
          FUN_418a7786(&local_3c,param_3);
          iVar4 = local_3c;
          goto LAB_4193216c;
        }
        FUN_418a7786(&local_54,&local_4c);
        FUN_418a7786(&local_3c,param_3);
        iVar6 = local_54 - local_3c;
        if (iVar6 < 0) {
          iVar6 = -iVar6;
        }
        iVar4 = local_50 - local_38;
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        iVar6 = iVar6 + iVar4;
      }
      else {
        FUN_418a7786(&local_54,&local_4c);
        iVar6 = local_50;
        FUN_418a7786(&local_3c,param_3);
        iVar4 = local_38;
LAB_4193216c:
        iVar6 = iVar6 - iVar4;
        if (iVar6 < 0) {
          iVar6 = -iVar6;
        }
      }
      if (iVar6 < local_70) {
        uVar2 = puVar7[1];
        uVar3 = puVar7[2];
        uVar5 = puVar7[3];
        *param_1 = *puVar7;
        param_1[1] = uVar2;
        param_1[2] = uVar3;
        param_1[3] = uVar5;
        local_70 = iVar6;
      }
    }
    puVar7 = puVar7 + 4;
  } while( true );
}
