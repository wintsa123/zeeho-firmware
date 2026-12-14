// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41586a84、FUN_415862ce、FUN_41581eaa、FUN_41584ec0、FUN_41584efe，操作全局量 LAB_41586c84，根据条件分支处理，包含循环遍历。
// 名称：FUN_41586bfc
// 地址：0x41586bfc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41586bfc(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4,
                 int param_5,undefined4 *param_6,int param_7)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *local_30;
  undefined4 *local_2c [2];

  if ((param_4 <= param_5) && (param_4 <= param_7)) {
    puVar1 = (undefined4 *)FUN_41586a84(param_1,param_2,param_6);
    while( true ) {
      if (puVar1 == param_6) {
        return;
      }
      if (param_3 == param_2) break;
      iVar2 = FUN_415862ce(param_2,param_6);
      uVar3 = *param_1;
      if (iVar2 == 0) {
        *param_1 = *param_6;
        *param_6 = uVar3;
        param_1[1] = param_6[1];
        param_6 = param_6 + 2;
        param_1 = param_1 + 2;
      }
      else {
        *param_1 = *param_2;
        *param_2 = uVar3;
        param_1[1] = param_2[1];
        param_2 = param_2 + 2;
        param_1 = param_1 + 2;
      }
    }
    FUN_41586a84(param_6,puVar1,param_1);
    return;
  }
  if (param_7 < param_5) {
    local_30 = param_1;
    local_2c[0] = param_2;
    if (param_5 < param_4) {
      iVar2 = param_4 / 2;
      FUN_41581eaa(&local_30,iVar2);
      local_2c[0] = (undefined4 *)FUN_41584ec0(param_2,param_3,local_30);
      iVar5 = (int)local_2c[0] - (int)param_2 >> 3;
    }
    else {
      iVar5 = param_5 / 2;
      FUN_41581eaa(local_2c,iVar5);
      local_30 = (undefined4 *)FUN_41584efe(param_1,param_2,local_2c[0]);
      iVar2 = (int)local_30 - (int)param_1 >> 3;
    }
    puVar4 = local_2c[0];
    puVar1 = local_30;
    param_4 = param_4 - iVar2;
    if ((iVar5 < param_4) && (iVar5 <= param_7)) {
      if (iVar5 != 0) {
        uVar3 = FUN_41586a84(param_2,local_2c[0],param_6);
        FUN_41586960(puVar1,param_2,puVar4);
        puVar1 = (undefined4 *)FUN_41586a84(param_6,uVar3,puVar1);
      }
    }
    else if (param_7 < param_4) {
      puVar1 = (undefined4 *)FUN_4158631a(local_30,param_2,local_2c[0],0);
    }
    else if (param_4 == 0) {
      puVar1 = local_2c[0];
    }
    else {
      uVar3 = FUN_41586a84(local_30,param_2,param_6);
      FUN_41586a84(param_2,puVar4,puVar1);
      puVar1 = (undefined4 *)FUN_41586960(param_6,uVar3,puVar4);
    }
    FUN_41586bfc(param_1,local_30,puVar1,iVar2,iVar5,param_6,param_7,0);
    FUN_41586bfc(puVar1,local_2c[0],param_3,param_4,param_5 - iVar5,param_6,param_7,0);
    return;
  }
  puVar1 = (undefined4 *)FUN_41586a84(param_2,param_3,param_6);
  if (param_1 != param_2) {
    if (param_6 == puVar1) {
      return;
    }
    param_2 = param_2 + -2;
    puVar1 = puVar1 + -2;
    puVar4 = param_3;
    do {
      iVar2 = FUN_415862ce(puVar1,param_2);
      uVar3 = puVar4[-2];
      param_3 = puVar4 + -2;
      if (iVar2 == 0) {
        puVar4[-2] = *puVar1;
        *puVar1 = uVar3;
        puVar4[-1] = puVar1[1];
        if (param_6 == puVar1) {
          return;
        }
        puVar1 = puVar1 + -2;
      }
      else {
        puVar4[-2] = *param_2;
        *param_2 = uVar3;
        puVar4[-1] = param_2[1];
        if (param_1 == param_2) goto code_r0x41586cbe;
        param_2 = param_2 + -2;
      }
      puVar4 = param_3;
    } while( true );
  }
LAB_41586c84:
  FUN_41586960(param_6,puVar1,param_3);
  return;
code_r0x41586cbe:
  puVar1 = puVar1 + 2;
  goto LAB_41586c84;
}
