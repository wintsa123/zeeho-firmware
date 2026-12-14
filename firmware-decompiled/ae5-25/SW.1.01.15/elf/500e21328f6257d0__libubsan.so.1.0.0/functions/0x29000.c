// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020828、FUN_0002893c、FUN_0002894c、FUN_00020898、FUN_00029ba0，操作全局量 LAB_0002980c_1，根据条件分支处理，包含循环遍历。
// 名称：FUN_00029000
// 地址：0x29000
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_00029000(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_24 [8];

  iVar3 = param_1 + 0x38;
  FUN_00020828(iVar3);
  piVar2 = *(int **)(param_1 + 0x6c);
  if (piVar2 != (int *)0x0) {
    do {
      FUN_0002893c(auStack_24,param_1);
      if ((*(code **)(*piVar2 + 0xc) != (code *)&LAB_0002980c_1) &&
         (iVar1 = (**(code **)(*piVar2 + 0xc))(piVar2,param_2), iVar1 != 0)) {
        FUN_0002894c(auStack_24);
        FUN_00020898(iVar3);
        return iVar1;
      }
      FUN_0002894c(auStack_24);
      piVar2 = (int *)piVar2[1];
    } while (piVar2 != (int *)0x0);
  }
  iVar1 = FUN_00029ba0(param_1,param_2);
  FUN_00020898(iVar3);
  return iVar1;
}
