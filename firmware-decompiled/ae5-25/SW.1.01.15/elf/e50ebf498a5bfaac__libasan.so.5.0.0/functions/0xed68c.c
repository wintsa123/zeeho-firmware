// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e3780、FUN_000e5f04，操作全局量 DAT_0058a024、DAT_0058a020，根据条件分支处理，包含循环遍历。
// 名称：FUN_000ed68c
// 地址：0xed68c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000ed68c(void)

{
  undefined4 *puVar1;
  bool bVar2;

  if (DAT_0058a024 != (code *)0x0) {
    (*DAT_0058a024)();
  }
  puVar1 = &DAT_0058a020;
  do {
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)();
    }
    bVar2 = puVar1 != &DAT_0058a010;
    puVar1 = puVar1 + -1;
  } while (bVar2);
  if (DAT_00189a44 == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_000e3780(DAT_00189a40);
  }
                    /* WARNING: Subroutine does not return */
  FUN_000e5f04();
}
