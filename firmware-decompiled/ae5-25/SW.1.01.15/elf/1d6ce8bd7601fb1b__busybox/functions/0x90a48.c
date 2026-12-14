// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009041e、FUN_000259ac，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00090a48
// 地址：0x90a48
// 组件：busybox
// 反编译器：Ghidra 12.2

byte * FUN_00090a48(int *param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;

  pbVar2 = param_2;
  do {
    bVar1 = *pbVar2;
    if (bVar1 == 0) {
      if (param_1 != (int *)0x0) {
        iVar3 = (int)pbVar2 - (int)param_2;
        *param_1 = iVar3;
        param_1[1] = iVar3;
        param_1[2] = iVar3;
      }
      return param_2;
    }
    pbVar2 = pbVar2 + 1;
  } while (bVar1 - 0x20 < 0x5f);
  FUN_0009041e(param_1,param_2,0x7fffffff,0);
  pbVar2 = (byte *)FUN_000259ac();
  return pbVar2;
}
