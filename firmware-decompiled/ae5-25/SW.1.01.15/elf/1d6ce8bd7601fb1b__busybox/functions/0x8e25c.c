// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008e25c
// 地址：0x8e25c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0008e25c(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 4);
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(param_1 + 0x2c) - iVar4;
  *(uint *)(param_1 + 0x70) = param_3;
  *(int *)(param_1 + 0x74) = param_4;
  *(int *)(param_1 + 0x78) = iVar2;
  *(int *)(param_1 + 0x7c) = iVar2 >> 0x1f;
  if ((param_3 != 0 || param_4 != 0) &&
     (uVar3 = iVar1 - iVar4, iVar2 = (int)uVar3 >> 0x1f,
     (int)((param_4 - iVar2) - (uint)(param_3 < uVar3)) < 0 !=
     (SBORROW4(param_4,iVar2) != SBORROW4(param_4 - iVar2,(uint)(param_3 < uVar3))))) {
    iVar1 = iVar4 + param_3;
  }
  *(int *)(param_1 + 0x68) = iVar1;
  return;
}
