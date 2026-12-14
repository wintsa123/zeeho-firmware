// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x2a0。
// 名称：FUN_0002bf62
// 地址：0x2bf62
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002bf62(int param_1,int param_2,int param_3,undefined4 *param_4,undefined4 *param_5)

{
  undefined4 *puVar2;
  undefined4 *puVar1;
  undefined4 *puVar3;

  if (param_2 != 0) {
    *(int *)(param_2 + 0x2a0) = param_1;
    puVar1 = (undefined4 *)(param_1 + 0x18);
    do {
      puVar3 = puVar1 + 1;
      *param_5 = *puVar1;
      puVar1 = puVar3;
      param_5 = param_5 + 1;
    } while (puVar3 != (undefined4 *)(param_1 + 0x38));
    puVar1 = (undefined4 *)(param_1 + 8);
    do {
      puVar3 = puVar1 + 1;
      *param_4 = *puVar1;
      puVar1 = puVar3;
      param_4 = param_4 + 1;
    } while (puVar3 != (undefined4 *)(param_1 + 0x18));
    puVar1 = (undefined4 *)(param_1 + 8);
    puVar3 = (undefined4 *)(param_3 + 0x14);
    do {
      puVar2 = puVar1 + 1;
      *puVar3 = *puVar1;
      puVar1 = puVar2;
      puVar3 = puVar3 + 1;
    } while (puVar2 != (undefined4 *)(param_1 + 0x18));
  }
  return;
}
