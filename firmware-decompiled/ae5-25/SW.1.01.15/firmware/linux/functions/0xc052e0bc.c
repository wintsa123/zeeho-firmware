// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：_test_and_change_bit
// 地址：0xc052e0bc
// 组件：Linux
// 反编译器：Ghidra 12.2

bool _test_and_change_bit(uint param_1,uint param_2)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;

  if ((undefined1 *)(param_2 & 3) != (undefined1 *)0x0) {
    *(undefined1 *)(param_2 & 3) = (char)param_2;
  }
  puVar2 = (uint *)(param_2 + (param_1 >> 5) * 4);
  uVar4 = 1 << (param_1 & 0x1f);
  do {
    ExclusiveAccess(puVar2);
    uVar3 = *puVar2;
    bVar1 = (bool)hasExclusiveAccess(puVar2);
  } while (!bVar1);
  *puVar2 = uVar3 ^ uVar4;
  return (uVar3 & uVar4) != 0;
}
