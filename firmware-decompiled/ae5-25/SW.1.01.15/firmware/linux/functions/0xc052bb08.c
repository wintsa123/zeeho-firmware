// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：_clear_bit
// 地址：0xc052bb08
// 组件：Linux
// 反编译器：Ghidra 12.2

void _clear_bit(uint param_1,uint param_2)

{
  bool bVar1;
  uint *puVar2;

  if ((undefined1 *)(param_2 & 3) != (undefined1 *)0x0) {
    *(undefined1 *)(param_2 & 3) = (char)param_2;
  }
  puVar2 = (uint *)(param_2 + (param_1 >> 5) * 4);
  do {
    ExclusiveAccess(puVar2);
    bVar1 = (bool)hasExclusiveAccess(puVar2);
  } while (!bVar1);
  *puVar2 = *puVar2 & ~(1 << (param_1 & 0x1f));
  return;
}
