// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000114ec，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000218ec
// 地址：0x218ec
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

double FUN_000218ec(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int local_20;
  int local_1c;

  local_20 = param_1;
  local_1c = param_2;
  uVar4 = FUN_000114ec(param_1,&local_20);
  iVar3 = (int)((ulonglong)uVar4 >> 0x20);
  uVar5 = FUN_000114ec(param_2,&local_1c);
  iVar2 = (int)((ulonglong)uVar5 >> 0x20);
  iVar1 = (local_20 - local_1c) + (*(int *)(param_1 + 0x10) - *(int *)(param_2 + 0x10)) * 0x20;
  if (iVar1 < 1) {
    iVar2 = iVar2 + iVar1 * -0x100000;
  }
  else {
    iVar3 = iVar3 + iVar1 * 0x100000;
  }
  return (double)CONCAT44(iVar3,(int)uVar4) / (double)CONCAT44(iVar2,(int)uVar5);
}
