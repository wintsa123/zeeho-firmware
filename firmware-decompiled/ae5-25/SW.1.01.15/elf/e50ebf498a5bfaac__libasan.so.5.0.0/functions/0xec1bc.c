// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e39e4、FUN_000ebaf8、FUN_000ebb08、FUN_000e3a54、FUN_000ecd5c，操作全局量 LAB_000ec9c8_1，根据条件分支处理，包含循环遍历。
// 名称：FUN_000ec1bc
// 地址：0xec1bc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_000ec1bc(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_24 [8];

  iVar3 = param_1 + 0x38;
  FUN_000e39e4(iVar3);
  piVar2 = *(int **)(param_1 + 0x6c);
  if (piVar2 != (int *)0x0) {
    do {
      FUN_000ebaf8(auStack_24,param_1);
      if ((*(code **)(*piVar2 + 0xc) != (code *)&LAB_000ec9c8_1) &&
         (iVar1 = (**(code **)(*piVar2 + 0xc))(piVar2,param_2), iVar1 != 0)) {
        FUN_000ebb08(auStack_24);
        FUN_000e3a54(iVar3);
        return iVar1;
      }
      FUN_000ebb08(auStack_24);
      piVar2 = (int *)piVar2[1];
    } while (piVar2 != (int *)0x0);
  }
  iVar1 = FUN_000ecd5c(param_1,param_2);
  FUN_000e3a54(iVar3);
  return iVar1;
}
