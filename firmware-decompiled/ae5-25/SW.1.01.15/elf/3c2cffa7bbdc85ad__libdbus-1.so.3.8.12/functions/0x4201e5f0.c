// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202ddf0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4201e5f0
// 地址：0x4201e5f0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4201e5f0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;

  piVar1 = *(int **)(param_1 + 0x34);
  if (0 < *(int *)(param_1 + 0x38)) {
    iVar3 = 0;
    do {
      iVar3 = iVar3 + 1;
      if (param_2 == *piVar1) {
        uVar2 = FUN_4202ddf0(piVar1 + 2,0,param_3,*(undefined4 *)(param_3 + 4));
        return uVar2;
      }
      piVar1 = piVar1 + 6;
    } while (*(int *)(param_1 + 0x38) != iVar3);
  }
  return 1;
}
