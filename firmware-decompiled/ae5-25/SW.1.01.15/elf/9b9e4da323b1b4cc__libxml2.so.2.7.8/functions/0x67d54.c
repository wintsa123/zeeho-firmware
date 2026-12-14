// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00067b80，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00067d54
// 地址：0x67d54
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00067d54(int param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  int iVar2;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x28) == 0)) {
    iVar1 = -1;
    *param_3 = 0;
    *param_2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28);
    do {
      iVar1 = FUN_00067b80(param_1);
      if (iVar1 < 1) break;
      iVar2 = iVar2 + iVar1;
    } while ((*(int *)(param_1 + 0x44) < 1) || (iVar2 < *(int *)(param_1 + 0x44)));
    *param_2 = *(undefined4 *)(param_1 + 0x28);
    *param_3 = iVar2;
    if (*(int *)(param_1 + 0x44) < 1) {
      iVar1 = -(uint)(iVar2 == 0);
    }
    else {
      iVar1 = -1;
      if (*(int *)(param_1 + 0x44) <= iVar2) {
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}
