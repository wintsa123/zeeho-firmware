// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x2b4。
// 名称：FUN_0009ec14
// 地址：0x9ec14
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0009ec14(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;

  if (param_1 != 0) {
    for (uVar2 = 0; uVar2 < *(uint *)(param_1 + 0x24); uVar2 = uVar2 + 1) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x28) + uVar2 * 4);
      if (((iVar1 == param_2[2]) ||
          ((*(int *)(*(int *)(iVar1 + 8) + 0x2b4) == 0 &&
           (*(int *)(*(int *)(param_2[2] + 8) + 0x2b4) == 0)))) &&
         (iVar1 = (*(code *)*param_2)(iVar1,param_2[1]), iVar1 != 0)) {
        return iVar1;
      }
    }
  }
  return 0;
}
