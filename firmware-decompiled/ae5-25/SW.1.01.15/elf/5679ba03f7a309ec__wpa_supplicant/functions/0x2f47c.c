// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0002f47c
// 地址：0x2f47c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0002f47c(int param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;

  puVar3 = *(undefined4 **)(param_1 + 4);
  uVar2 = 0;
  while (puVar3 != (undefined4 *)(param_1 + 4)) {
    puVar1 = puVar3 + 2;
    puVar3 = (undefined4 *)*puVar3;
    if (uVar2 < *puVar1) {
      uVar2 = *puVar1;
    }
  }
  return uVar2 + 1;
}
