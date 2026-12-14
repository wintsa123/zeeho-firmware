// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct_free，操作全局量 DAT_000c0ca0、DAT_000c0ca4，根据条件分支处理，包含循环遍历。
// 名称：FUN_000557a8
// 地址：0x557a8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_000557a8(void)

{
  int iVar1;
  undefined4 *puVar2;

  if (0 < DAT_000c0ca0) {
    iVar1 = 0;
    puVar2 = &DAT_000c0ca4;
    do {
      iVar1 = iVar1 + 1;
      direct_free(*puVar2);
      puVar2 = puVar2 + 1;
    } while (iVar1 < DAT_000c0ca0);
  }
  DAT_000c0cb4 = 0;
  DAT_000c0ca0 = 0;
  return;
}
