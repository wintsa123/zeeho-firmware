// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_uidiv、FUN_00022a1c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009c9e8
// 地址：0x9c9e8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_0009c9e8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;

  piVar3 = *(int **)(param_1 + 0x1b4);
  iVar1 = piVar3[3];
  uVar4 = piVar3[1];
  uVar2 = iVar1 + param_2;
  if (uVar4 < uVar2) {
    iVar1 = __aeabi_uidiv(uVar2,uVar4,iVar1,uVar2,param_4);
    iVar5 = iVar1 * uVar4 + uVar4;
    iVar1 = FUN_00022a1c(*piVar3,iVar5);
    *piVar3 = iVar1;
    piVar3 = *(int **)(param_1 + 0x1b4);
    iVar1 = piVar3[3];
    piVar3[1] = iVar5;
    uVar2 = param_2 + iVar1;
  }
  piVar3[3] = uVar2;
  if ((uint)piVar3[2] < uVar2) {
    piVar3[2] = uVar2;
  }
  return *piVar3 + iVar1;
}
