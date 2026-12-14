// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4158db60、FUN_4158c3fe、FUN_41587058、FUN_415886b8、FUN_415886fa，操作全局量 LAB_4158dd0a，根据条件分支处理，包含循环遍历。
// 名称：FUN_4158dc9a
// 地址：0x4158dc9a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158dc9a(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4,
                 int param_5,undefined4 *param_6,int param_7)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *local_30;
  undefined4 *local_2c [2];

  if ((param_4 <= param_5) && (param_4 <= param_7)) {
    puVar1 = (undefined4 *)FUN_4158db60(param_1,param_2,param_6);
    while( true ) {
      if (puVar1 == param_6) {
        return;
      }
      if (param_3 == param_2) break;
      iVar2 = FUN_4158c3fe(param_2,param_6);
      if (iVar2 == 0) {
        uVar3 = *param_6;
        uVar4 = param_6[1];
        param_6 = param_6 + 2;
        *param_1 = uVar3;
        param_1[1] = uVar4;
        param_1 = param_1 + 2;
      }
      else {
        uVar3 = *param_2;
        uVar4 = param_2[1];
        param_2 = param_2 + 2;
        *param_1 = uVar3;
        param_1[1] = uVar4;
        param_1 = param_1 + 2;
      }
    }
    FUN_4158db60(param_6,puVar1,param_1);
    return;
  }
  if (param_7 < param_5) {
    local_30 = param_1;
    local_2c[0] = param_2;
    if (param_5 < param_4) {
      iVar2 = param_4 / 2;
      FUN_41587058(&local_30,iVar2);
      local_2c[0] = (undefined4 *)FUN_415886b8(param_2,param_3,local_30);
      iVar6 = (int)local_2c[0] - (int)param_2 >> 3;
    }
    else {
      iVar6 = param_5 / 2;
      FUN_41587058(local_2c,iVar6);
      local_30 = (undefined4 *)FUN_415886fa(param_1,param_2,local_2c[0]);
      iVar2 = (int)local_30 - (int)param_1 >> 3;
    }
    puVar5 = local_2c[0];
    puVar1 = local_30;
    param_4 = param_4 - iVar2;
    if ((iVar6 < param_4) && (iVar6 <= param_7)) {
      if (iVar6 != 0) {
        uVar3 = FUN_4158db60(param_2,local_2c[0],param_6);
        FUN_4158da76(puVar1,param_2,puVar5);
        puVar1 = (undefined4 *)FUN_4158db60(param_6,uVar3,puVar1);
      }
    }
    else if (param_7 < param_4) {
      puVar1 = (undefined4 *)FUN_4158c41e(local_30,param_2,local_2c[0],0);
    }
    else if (param_4 == 0) {
      puVar1 = local_2c[0];
    }
    else {
      uVar3 = FUN_4158db60(local_30,param_2,param_6);
      FUN_4158db60(param_2,puVar5,puVar1);
      puVar1 = (undefined4 *)FUN_4158da76(param_6,uVar3,puVar5);
    }
    FUN_4158dc9a(param_1,local_30,puVar1,iVar2,iVar6,param_6,param_7,0);
    FUN_4158dc9a(puVar1,local_2c[0],param_3,param_4,param_5 - iVar6,param_6,param_7,0);
    return;
  }
  puVar1 = (undefined4 *)FUN_4158db60(param_2,param_3,param_6);
  if (param_1 != param_2) {
    if (param_6 == puVar1) {
      return;
    }
    param_2 = param_2 + -2;
    puVar1 = puVar1 + -2;
    puVar5 = param_3;
    do {
      iVar2 = FUN_4158c3fe(puVar1,param_2);
      param_3 = puVar5 + -2;
      if (iVar2 == 0) {
        uVar3 = puVar1[1];
        *param_3 = *puVar1;
        puVar5[-1] = uVar3;
        if (param_6 == puVar1) {
          return;
        }
        puVar1 = puVar1 + -2;
      }
      else {
        uVar3 = param_2[1];
        *param_3 = *param_2;
        puVar5[-1] = uVar3;
        if (param_1 == param_2) goto code_r0x4158dd3a;
        param_2 = param_2 + -2;
      }
      puVar5 = param_3;
    } while( true );
  }
LAB_4158dd0a:
  FUN_4158da76(param_6,puVar1,param_3);
  return;
code_r0x4158dd3a:
  puVar1 = puVar1 + 2;
  goto LAB_4158dd0a;
}
