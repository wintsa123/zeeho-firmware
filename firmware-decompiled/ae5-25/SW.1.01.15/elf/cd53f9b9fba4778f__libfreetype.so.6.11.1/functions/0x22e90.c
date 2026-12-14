// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000213f4、FT_Request_Metrics、FUN_000212b8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00022e90
// 地址：0x22e90
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_00022e90(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_14;

  iVar1 = *param_1;
  iVar2 = 0;
  if ((*(uint *)(iVar1 + 8) & 2) != 0) {
    iVar2 = (**(code **)(*(int *)(iVar1 + 0x214) + 0x68))(iVar1,param_2,&local_14);
    if (iVar2 == 0) {
      iVar2 = FUN_000213f4(param_1,local_14);
      return iVar2;
    }
    iVar1 = *param_1;
    param_1[0x1c] = -1;
  }
  FT_Request_Metrics(iVar1,param_2);
  if (*(int *)(*param_1 + 8) << 0x1f < 0) {
    iVar2 = FUN_000212b8(param_1);
    param_1[3] = param_1[0xb];
    param_1[4] = param_1[0xc];
    param_1[5] = param_1[0xd];
    param_1[6] = param_1[0xe];
    param_1[7] = param_1[0xf];
    param_1[8] = param_1[0x10];
    param_1[9] = param_1[0x11];
    return iVar2;
  }
  return iVar2;
}
