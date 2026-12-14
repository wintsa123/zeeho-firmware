// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415492e0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4153f852
// 地址：0x4153f852
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4153f852(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_24;
  undefined4 uStack_20;

  local_24 = param_2;
  uStack_20 = param_3;
  iVar2 = FUN_415492e0(*param_1,(uint)*(ushort *)(param_1 + 1) * 6 + 6,&local_24,param_4,param_1);
  *param_1 = iVar2;
  if (local_24 == 0) {
    uVar1 = *(ushort *)(param_1 + 1);
    *(ushort *)(param_1 + 1) = uVar1 + 1;
    iVar4 = (uint)uVar1 * 6;
    iVar3 = iVar2 + iVar4;
    *(short *)(iVar2 + iVar4) = (short)param_2;
    *(short *)(iVar3 + 2) = (short)param_3;
    *(short *)(iVar3 + 4) = (short)param_4;
  }
  return;
}
