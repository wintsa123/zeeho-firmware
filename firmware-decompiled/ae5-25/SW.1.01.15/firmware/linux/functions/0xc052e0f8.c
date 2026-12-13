// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：_test_and_clear_bit
// 地址：0xc052e0f8
// 组件：Linux
// 反编译器：Ghidra 12.2

bool _test_and_clear_bit(uint param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;

  if ((undefined1 *)(param_2 & 3) != (undefined1 *)0x0) {
    *(undefined1 *)(param_2 & 3) = (char)param_2;
  }
  puVar3 = (uint *)(param_2 + (param_1 >> 5) * 4);
  uVar5 = 1 << (param_1 & 0x1f);
  do {
    ExclusiveAccess(puVar3);
    uVar4 = *puVar3;
    uVar2 = uVar4 & uVar5;
    if (uVar2 != 0) {
      uVar4 = uVar4 & ~uVar5;
    }
    bVar1 = (bool)hasExclusiveAccess(puVar3);
  } while (!bVar1);
  *puVar3 = uVar4;
  return uVar2 != 0;
}
