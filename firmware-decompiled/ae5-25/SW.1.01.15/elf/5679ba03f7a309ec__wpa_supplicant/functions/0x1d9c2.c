// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001d9a2，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001d9c2
// 地址：0x1d9c2
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0001d9c2(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x5c);
  *(undefined4 *)(param_1 + 0x5c) = 0;
  while (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 0xc);
    FUN_0001d9a2();
  }
  return;
}
