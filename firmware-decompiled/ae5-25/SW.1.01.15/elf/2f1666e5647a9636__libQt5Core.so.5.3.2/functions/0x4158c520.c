// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4158c3fe、FUN_41587058、FUN_415886b8、FUN_415886fa、FUN_4158c41e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4158c520
// 地址：0x4158c520
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158c520(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,int param_4,int param_5
                 )

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *local_30;
  undefined4 *local_2c [2];

  if ((param_4 != 0) && (param_5 != 0)) {
    if (param_4 + param_5 == 2) {
      iVar1 = FUN_4158c3fe(param_2,param_1);
      if (iVar1 != 0) {
        uVar3 = *param_1;
        uVar4 = param_1[1];
        uVar2 = param_2[1];
        *param_1 = *param_2;
        param_1[1] = uVar2;
        *param_2 = uVar3;
        param_2[1] = uVar4;
      }
    }
    else {
      local_30 = param_1;
      local_2c[0] = param_2;
      if (param_5 < param_4) {
        iVar1 = param_4 / 2;
        FUN_41587058(&local_30,iVar1);
        local_2c[0] = (undefined4 *)FUN_415886b8(param_2,param_3,local_30);
        iVar5 = (int)local_2c[0] - (int)param_2 >> 3;
      }
      else {
        iVar5 = param_5 / 2;
        FUN_41587058(local_2c,iVar5);
        local_30 = (undefined4 *)FUN_415886fa(param_1,param_2,local_2c[0]);
        iVar1 = (int)local_30 - (int)param_1 >> 3;
      }
      uVar2 = FUN_4158c41e(local_30,param_2,local_2c[0],0);
      FUN_4158c520(param_1,local_30,uVar2,iVar1,iVar5,0);
      FUN_4158c520(uVar2,local_2c[0],param_3,param_4 - iVar1,param_5 - iVar5,0);
    }
  }
  return;
}
