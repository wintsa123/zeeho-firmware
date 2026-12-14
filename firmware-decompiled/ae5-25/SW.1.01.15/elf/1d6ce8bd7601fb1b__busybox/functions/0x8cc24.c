// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008c138、FUN_0008c7a8、FUN_0008c208，操作全局量 DAT_000da4f0、DAT_000c6d46，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008cc24
// 地址：0x8cc24
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined1 * FUN_0008cc24(int param_1)

{
  undefined1 *puVar1;

  puVar1 = *(undefined1 **)(param_1 + 0x28);
  FUN_0008c138(&DAT_000da4f0);
  FUN_0008c7a8();
  if (((puVar1 != &DAT_000c6d46) && (DAT_000da4d8 != puVar1)) && (DAT_000da4dc != puVar1)) {
    if (DAT_000da528 == 0) {
      puVar1 = &DAT_000a750b;
    }
    else if ((uint)(DAT_000da4e4 - DAT_000da4e0) <= (uint)((int)puVar1 - DAT_000da4e0)) {
      puVar1 = &DAT_000a750b;
    }
  }
  FUN_0008c208(&DAT_000da4f0);
  return puVar1;
}
