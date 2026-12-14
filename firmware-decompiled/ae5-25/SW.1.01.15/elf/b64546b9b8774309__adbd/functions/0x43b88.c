// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00026a92、FUN_00043b4c、FUN_00026a7c、FUN_00027898，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00043b88
// 地址：0x43b88
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00043b88(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 == 0) {
    if (((param_1 == 0) || (*(int *)(param_1 + 100) == 0)) ||
       (*(int *)(*(int *)(param_1 + 100) + 8) == 0)) {
      uVar2 = 1;
    }
    else {
      FUN_00026a92(*(undefined4 *)(*(int *)(param_1 + 100) + 8));
      *(undefined4 *)(*(int *)(param_1 + 100) + 8) = 0;
      uVar2 = 1;
    }
  }
  else {
    iVar1 = FUN_00043b4c(param_1);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      if (*(int *)(iVar1 + 8) == 0) {
        uVar2 = FUN_00026a7c();
        *(undefined4 *)(iVar1 + 8) = uVar2;
        if (*(int *)(iVar1 + 8) == 0) {
          return 0;
        }
      }
      uVar2 = FUN_00027898(*(undefined4 *)(iVar1 + 8),param_2,param_3);
    }
  }
  return uVar2;
}
