// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_000c5776
// 地址：0xc5776
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c5776(int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 4);
  if (3 < uVar1) {
    *(ushort *)(*(int *)(param_1 + 8) + 2) =
         (ushort)((uVar1 & 0xff) << 8) | (ushort)(uVar1 >> 8) & 0xff;
  }
  return;
}
