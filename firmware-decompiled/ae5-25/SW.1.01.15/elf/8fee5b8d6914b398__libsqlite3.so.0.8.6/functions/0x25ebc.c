// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001cfe0、FUN_00025e48、FUN_00021130，操作全局量 LAB_00025efa，根据条件分支处理，包含循环遍历。
// 名称：FUN_00025ebc
// 地址：0x25ebc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00025ebc(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  uVar1 = (uint)*(byte *)(param_2 + 0x2a);
  if (uVar1 != 0) {
    iVar3 = 0;
    iVar2 = param_2;
    do {
      while( true ) {
        iVar3 = iVar3 + 1;
        if ((*(int *)(iVar2 + 0x330) == 0) ||
           (-1 < *(int *)(*(int *)(iVar2 + 0x330) + 0x24) << 0x14)) break;
        FUN_0001cfe0(param_1,*(undefined4 *)(iVar2 + 0x32c));
        uVar1 = (uint)*(byte *)(param_2 + 0x2a);
        iVar2 = iVar2 + 0x50;
        if ((int)uVar1 <= iVar3) goto LAB_00025efa;
      }
      iVar2 = iVar2 + 0x50;
    } while (iVar3 < (int)uVar1);
  }
LAB_00025efa:
  FUN_00025e48(param_2 + 0x50);
  iVar2 = *(int *)(param_2 + 0x38);
  while (iVar2 != 0) {
    *(undefined4 *)(param_2 + 0x38) = *(undefined4 *)(iVar2 + 0x34);
    FUN_00021130(param_1,iVar2);
    FUN_0001cfe0(param_1,iVar2);
    iVar2 = *(int *)(param_2 + 0x38);
  }
  FUN_0001cfe0(param_1,param_2);
  return;
}
