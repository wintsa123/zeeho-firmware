// 功能：在 netlink 属性流中按类型查找属性：逐属性解析长度并跳过填充字节，长度非法时限速返回 NULL，匹配目标类型时返回该属性指针。
// 名称：nla_find
// 地址：0xc05442b8
// 组件：Linux
// 反编译器：Ghidra 12.2

ushort * nla_find(ushort *param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  if ((param_2 < 4) || (uVar2 = (uint)*param_1, uVar2 < 4)) {
    return (ushort *)0x0;
  }
  do {
    uVar3 = uVar2 + 3 & 0xfffffffc;
    iVar1 = param_2 - uVar3;
    if (param_2 < (int)uVar2) {
      return (ushort *)0x0;
    }
    if (param_3 == (param_1[1] & 0xffff3fff)) {
      return param_1;
    }
    param_1 = (ushort *)((int)param_1 + uVar3);
    if (iVar1 < 4) {
      return (ushort *)0x0;
    }
    uVar2 = (uint)*param_1;
    param_2 = iVar1;
  } while (3 < uVar2);
  return (ushort *)0x0;
}
