// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ca53c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000ca640
// 地址：0xca640
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000ca640(int param_1)

{
  undefined4 uVar1;

  if (*(uint *)(param_1 + 0x1c0) < 4) {
    if (*(int *)(*(int *)(param_1 + 0xcc) + 0x2d4) != 0) {
      uVar1 = FUN_000ca53c();
      return uVar1;
    }
  }
  return 0;
}
