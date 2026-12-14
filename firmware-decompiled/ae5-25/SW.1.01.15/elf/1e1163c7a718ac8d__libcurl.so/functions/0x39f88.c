// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004a6b4、FUN_00035148、FUN_00039c60，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00039f88
// 地址：0x39f88
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00039f88(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  piVar3 = *(int **)(param_1 + 0x24);
  if (piVar3 != (int *)0x0) {
    iVar2 = *piVar3;
    *(undefined4 *)(iVar2 + 4) = 0;
    if (*(int *)(param_1 + 4) == 0) {
      *(undefined4 *)(iVar2 + 8) = 0;
      *(int *)(param_1 + 4) = iVar2;
      *(int *)(param_1 + 8) = iVar2;
    }
    else {
      iVar1 = *(int *)(param_1 + 8);
      *(int *)(iVar1 + 4) = iVar2;
      *(int *)(iVar2 + 8) = iVar1;
      *(int *)(param_1 + 8) = iVar2;
    }
    if (*(int *)(iVar2 + 0x28) != 2) {
      *(undefined4 *)(iVar2 + 0x28) = 2;
      FUN_0004a6b4(iVar2);
    }
    FUN_00035148(param_1 + 0x24,piVar3,0);
    FUN_00039c60(iVar2,8,0,0,8);
    *(byte *)(iVar2 + 0xb99) = *(byte *)(iVar2 + 0xb99) | 0x10;
  }
  return;
}
