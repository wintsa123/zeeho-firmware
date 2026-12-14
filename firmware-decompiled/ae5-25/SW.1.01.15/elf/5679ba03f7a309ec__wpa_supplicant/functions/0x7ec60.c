// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0007ec60
// 地址：0x7ec60
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0007ec60(int param_1)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = 4;
  for (puVar2 = *(undefined4 **)(param_1 + 0x58); puVar2 != (undefined4 *)(param_1 + 0x58);
      puVar2 = (undefined4 *)*puVar2) {
    iVar1 = iVar1 + 0x10;
  }
  return iVar1;
}
