// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_000de5f0
// 地址：0xde5f0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000de5f0(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar2 = &DAT_00187948;
  do {
    puVar1 = puVar2 + 1;
    puVar2 = puVar2 + 2;
    if ((code *)*puVar1 == (code *)0x0) {
      return;
    }
    (*(code *)*puVar1)(param_1);
  } while (puVar2 != &DAT_00187970);
  return;
}
