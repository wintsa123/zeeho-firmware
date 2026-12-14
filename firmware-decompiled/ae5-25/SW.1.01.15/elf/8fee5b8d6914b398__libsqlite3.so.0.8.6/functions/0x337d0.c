// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003369c、CARRY4、SBORROW4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000337d0
// 地址：0x337d0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_000337d0(int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  iVar1 = *(int *)(param_1 + 0x40);
  iVar2 = *(int *)(param_1 + 0x44);
  *param_6 = 0;
  if ((int)(uint)(iVar1 == 0) <= iVar2) {
    if (((*(int *)(param_1 + 0x48) == 0) && (*(int *)(param_1 + 0x2c) < 1)) &&
       (iVar1 = FUN_0003369c(param_1,param_2,0xffffffff,0xffffffff,param_4), iVar1 != 0)) {
      return iVar1;
    }
    iVar1 = *(int *)(param_1 + 0x34);
    param_4 = param_4 + ((int)param_5 >> 0x1f) + (uint)CARRY4(param_3,param_5);
    bVar3 = *(uint *)(param_1 + 0x30) < param_3 + param_5;
    if ((int)((iVar1 - param_4) - (uint)bVar3) < 0 ==
        (SBORROW4(iVar1,param_4) != SBORROW4(iVar1 - param_4,(uint)bVar3))) {
      iVar1 = *(int *)(param_1 + 0x2c);
      *param_6 = param_3 + *(int *)(param_1 + 0x48);
      *(int *)(param_1 + 0x2c) = iVar1 + 1;
      return 0;
    }
  }
  return 0;
}
