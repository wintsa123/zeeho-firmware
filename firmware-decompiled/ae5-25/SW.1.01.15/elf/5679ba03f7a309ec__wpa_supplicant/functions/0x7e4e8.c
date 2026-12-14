// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0007e4e8
// 地址：0x7e4e8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0007e4e8(int param_1)

{
  undefined4 uVar1;

  if (((*(int *)(param_1 + 8) == 3) && (*(char *)(param_1 + 0xc) == '\0')) &&
     (*(int *)(param_1 + 0x60) == *(int *)(param_1 + 0x10))) {
    if (*(int *)(param_1 + 0x5c) == *(int *)(param_1 + 0x1c) &&
        *(int *)(param_1 + 0x58) == *(int *)(param_1 + 0x18)) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
