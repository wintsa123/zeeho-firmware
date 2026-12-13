// 功能：功能未能确认；可见对 _find_first_zero_bit_le 的调用。
// 名称：idr_mark_full
// 地址：0xc052ebc4
// 组件：Linux
// 反编译器：Ghidra 12.2

void idr_mark_full(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = (param_2 & 0xff) >> 5;
  iVar1 = *param_1 + 0x40c;
  *(uint *)(iVar1 + uVar2 * 4) = *(uint *)(iVar1 + uVar2 * 4) | 1 << (param_2 & 0x1f);
  while( true ) {
    iVar1 = _find_first_zero_bit_le(iVar1,0x100);
    uVar2 = param_2 & 0x1fff;
    uVar3 = (param_2 & 0xffff) >> 0xd;
    param_2 = (int)param_2 >> 8;
    if (iVar1 != 0x100) {
      return;
    }
    param_1 = param_1 + 1;
    iVar1 = *param_1 + 0x40c;
    if (*param_1 == 0) break;
    *(uint *)(iVar1 + uVar3 * 4) = 1 << (uVar2 >> 8) | *(uint *)(iVar1 + uVar3 * 4);
  }
  return;
}
