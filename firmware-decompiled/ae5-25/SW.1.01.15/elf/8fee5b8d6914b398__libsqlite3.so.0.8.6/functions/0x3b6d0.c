// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003b590，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003b6d0
// 地址：0x3b6d0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0003b6d0(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;

  piVar5 = *(int **)(param_2 + 0x1c);
  uVar6 = *param_1;
  piVar3 = piVar5 + 2;
  iVar2 = *piVar5;
  *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x80;
  if (0 < iVar2) {
    iVar4 = 0;
    do {
      while (((int)((uint)*(byte *)(piVar3[4] + 0x2a) << 0x1e) < 0 &&
             (iVar1 = piVar3[5], piVar3[5] != 0))) {
        do {
          iVar2 = iVar1;
          iVar1 = *(int *)(iVar2 + 0x30);
        } while (*(int *)(iVar2 + 0x30) != 0);
        FUN_0003b590(uVar6,piVar3[4],iVar2,iVar2 + 0x1c,param_4);
        iVar2 = *piVar5;
        iVar4 = iVar4 + 1;
        piVar3 = piVar3 + 0x12;
        if (iVar2 <= iVar4) {
          return;
        }
      }
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 0x12;
    } while (iVar4 < iVar2);
  }
  return;
}
