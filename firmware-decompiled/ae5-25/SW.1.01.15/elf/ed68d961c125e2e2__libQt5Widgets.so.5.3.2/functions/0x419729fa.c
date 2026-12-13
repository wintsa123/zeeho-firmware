// 功能：功能未能确认；函数体调用了 FUN_41972930、FUN_41966744。
// 名称：FUN_419729fa
// 地址：0x419729fa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419729fa(int *param_1,int *param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *local_30;
  undefined4 *local_2c [2];

  puVar4 = (undefined4 *)*param_1;
  if (4 < *param_2 - (int)puVar4) {
    iVar1 = *param_2 - (int)puVar4 >> 2;
    iVar3 = (iVar1 + -2) / 2;
    while( true ) {
      local_2c[0] = puVar4;
      FUN_41972930(local_2c,iVar3,iVar1,puVar4[iVar3],param_4);
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
    }
  }
  for (puVar4 = (undefined4 *)*param_2; puVar4 < (undefined4 *)*param_3; puVar4 = puVar4 + 1) {
    local_2c[0] = (undefined4 *)*param_1;
    local_30 = puVar4;
    iVar1 = FUN_41966744(param_4,&local_30,local_2c);
    if (iVar1 != 0) {
      local_2c[0] = (undefined4 *)*param_1;
      iVar1 = *param_2;
      uVar2 = *puVar4;
      *puVar4 = *local_2c[0];
      FUN_41972930(local_2c,0,iVar1 - (int)local_2c[0] >> 2,uVar2,param_4);
    }
  }
  return;
}
