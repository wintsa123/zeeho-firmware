// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4188ac96、FUN_418e91b2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418e91d0
// 地址：0x418e91d0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418e91d0(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_14;

  local_14 = param_3;
  iVar1 = FUN_4188ac96(param_2 + 0xe4,&local_14,0,param_4,param_1);
  if (iVar1 == -1) {
    param_1[2] = 0xffffffff;
    param_1[3] = 0xffffffff;
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    FUN_418e91b2(param_2);
    puVar2 = (undefined4 *)
             (*(int *)(param_2 + 0x10c) + iVar1 * 0x10 + *(int *)(*(int *)(param_2 + 0x10c) + 0xc));
    uVar3 = puVar2[1];
    uVar4 = puVar2[2];
    uVar5 = puVar2[3];
    *param_1 = *puVar2;
    param_1[1] = uVar3;
    param_1[2] = uVar4;
    param_1[3] = uVar5;
  }
  return param_1;
}
