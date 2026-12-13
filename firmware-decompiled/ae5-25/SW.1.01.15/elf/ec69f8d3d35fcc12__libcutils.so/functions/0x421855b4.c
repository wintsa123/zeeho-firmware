// 功能：功能未能确认。
// 名称：FUN_421855b4
// 地址：0x421855b4
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_421855b4(int param_1,uint *param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;

  puVar1 = _DAT_843305b0;
  uVar3 = (param_1 + 3U & 0xfffffffc) + *_DAT_843305b0;
  if (_DAT_843305c0 < uVar3) {
    iVar2 = 0;
  }
  else {
    *param_2 = *_DAT_843305b0;
    *puVar1 = uVar3;
    iVar2 = (int)puVar1 + *param_2 + 0x80;
  }
  return iVar2;
}
