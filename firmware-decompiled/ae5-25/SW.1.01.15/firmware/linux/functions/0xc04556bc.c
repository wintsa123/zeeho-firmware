// 功能：按地址查询符号名：内核地址展开 kallsyms 而得，模块地址调用 lookup_module_symbol_name，结果写入 128 字节缓冲区。
// 名称：lookup_symbol_name
// 地址：0xc04556bc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 lookup_symbol_name(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;

  *param_2 = 0;
  param_2[0x7f] = 0;
  iVar1 = is_ksym_addr();
  if (iVar1 == 0) {
    uVar2 = lookup_module_symbol_name(param_1,param_2);
    return uVar2;
  }
  uVar3 = get_symbol_pos(param_1,0,0);
  pbVar5 = &DAT_c0710d40 + (&DAT_c0746eb0)[uVar3 >> 8];
  if ((uVar3 & 0xff) != 0) {
    uVar4 = 0;
    do {
      uVar4 = uVar4 + 1;
      pbVar5 = pbVar5 + *pbVar5 + 1;
    } while (uVar4 != (uVar3 & 0xff));
  }
  kallsyms_expand_symbol_constprop_0(pbVar5 + 0x3f8ef2c0,param_2);
  return 0;
}
