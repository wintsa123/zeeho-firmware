// 功能：检查回调表游标与上界，在剩余记录中处理下一项。
// 名称：FUN_08020b34
// 地址：0x8020b34
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08020b34(void)

{
  undefined4 *puVar2;
  undefined4 *puVar1;

  puVar1 = _DAT_20005538;
  if (_DAT_20005538 < _DAT_20005534) {
    do {
      puVar2 = puVar1 + 1;
      if ((code *)*puVar1 != (code *)0x0) {
        (*(code *)*puVar1)();
      }
      puVar1 = puVar2;
    } while (puVar2 < _DAT_20005534);
  }
  return;
}
