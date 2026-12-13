// 功能：查找 dump_kind。
// 名称：find_dump_kind
// 地址：0xc06411b4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 find_dump_kind(uint *param_1)

{
  int iVar1;
  undefined1 auStack_b0 [4];
  ushort *puStack_ac;
  undefined1 auStack_a8 [4];
  undefined4 uStack_a4;
  undefined1 auStack_8c [4];
  ushort *puStack_88;

  if (*param_1 < 0x14) {
    return 0;
  }
  iVar1 = nla_parse(auStack_b0,1,param_1 + 5,*param_1 - 0x14,0);
  if ((-1 < iVar1) && (puStack_ac != (ushort *)0x0)) {
    iVar1 = nla_parse(auStack_8c,0x20,puStack_ac + 2,*puStack_ac - 1 & 0xfffffffc,0);
    if ((-1 < iVar1) && (puStack_88 != (ushort *)0x0)) {
      iVar1 = nla_parse(auStack_a8,6,puStack_88 + 2,*puStack_88 - 4,0);
      if (-1 < iVar1) {
        return uStack_a4;
      }
    }
  }
  return 0;
}
