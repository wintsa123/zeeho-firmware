// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x138，返回处理结果。
// 名称：FUN_0007ecb4
// 地址：0x7ecb4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0007ecb4(int param_1)

{
  undefined4 uVar1;

  if (*(char *)(*(int *)(param_1 + 0x138) + 0x1c) == '\0') {
    return 4;
  }
  if (*(char *)(param_1 + 299) == '\0') {
    uVar1 = 4;
  }
  else {
    uVar1 = 0x2c;
  }
  return uVar1;
}
