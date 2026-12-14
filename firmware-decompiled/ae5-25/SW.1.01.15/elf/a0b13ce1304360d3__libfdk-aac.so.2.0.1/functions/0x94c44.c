// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000940bc、FUN_000940e8、FUN_000a8b30、FUN_0008dda0、FUN_00094c20，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00094c44
// 地址：0x94c44
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00094c44(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  iVar1 = FUN_000940bc(param_2);
  iVar2 = FUN_000940e8(param_2);
  if (iVar1 != 0 && iVar2 != 0) {
    FUN_000a8b30(param_1,0xc2c);
    iVar5 = 0;
    piVar4 = (int *)(param_1 + 0x50);
    do {
      iVar3 = iVar1 + iVar5;
      iVar6 = iVar2 + iVar5;
      iVar5 = iVar5 + 0x100;
      *piVar4 = iVar3;
      piVar4[-4] = iVar6;
      piVar4 = piVar4 + 1;
    } while (iVar5 != 0x400);
    iVar5 = FUN_0008dda0(param_1 + 0x24c,param_2);
    if (iVar5 == 0) {
      return 0;
    }
  }
  *(int *)(param_1 + 0x50) = iVar1;
  *(int *)(param_1 + 0x40) = iVar2;
  FUN_00094c20(param_1);
  return 0xffffffff;
}
