// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00018660
// 地址：0x18660
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00018660(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int local_30 [3];

  puVar5 = param_2 + 2;
  puVar4 = param_3 + 2;
  piVar3 = local_30;
  local_30[0] = 0;
  local_30[1] = 0;
  while( true ) {
    while( true ) {
      iVar1 = (**(code **)(param_1 + 0x20))(param_1,local_30 + 1,puVar5,*param_2,puVar4,*param_3);
      if (0 < iVar1) break;
      *piVar3 = (int)param_2;
      piVar3 = param_2 + 1;
      puVar2 = (undefined4 *)param_2[1];
      if (puVar2 == (undefined4 *)0x0) {
        param_2[1] = param_3;
        return local_30[0];
      }
      puVar5 = puVar2 + 2;
      param_2 = puVar2;
    }
    *piVar3 = (int)param_3;
    piVar3 = param_3 + 1;
    puVar2 = (undefined4 *)param_3[1];
    local_30[1] = 0;
    if (puVar2 == (undefined4 *)0x0) break;
    puVar4 = puVar2 + 2;
    param_3 = puVar2;
  }
  param_3[1] = param_2;
  return local_30[0];
}
