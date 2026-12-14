// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b2f8、FUN_00098030、FUN_0009d99a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009811a
// 地址：0x9811a
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009811a(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;

  if (*(int *)(param_1 + 0x40) == 0) {
    do {
      while( true ) {
        if ((int)param_3 < 1) {
          return 1;
        }
        uVar2 = *(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28);
        if (uVar2 == 0) break;
        if (param_3 <= uVar2) {
          uVar2 = param_3;
        }
        param_3 = param_3 - uVar2;
        FUN_0008b2f8(param_2,*(int *)(param_1 + 0x28),uVar2);
        *(uint *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + uVar2;
        param_2 = param_2 + uVar2;
      }
    } while ((*(int *)(param_1 + 0x40) == 0) && (iVar1 = FUN_00098030(param_1), iVar1 != 0));
  }
  else if ((int)param_3 <= *(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28)) {
    FUN_0009d99a(param_2);
    *(uint *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + param_3;
    return 1;
  }
  return 0;
}
