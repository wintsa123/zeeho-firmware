// 功能：按 CPU ID 与掩码在处理器信息表中查找匹配项，命中即返回对应表项指针
// 名称：__lookup_processor_type
// 地址：0xc0409364
// 组件：Linux
// 反编译器：Ghidra 12.2

void __lookup_processor_type(void)

{
  uint *puVar1;
  uint unaff_r9;

  puVar1 = &DAT_c07f45ec;
  do {
    if (*puVar1 == (puVar1[1] & unaff_r9)) {
      return;
    }
    puVar1 = puVar1 + 0xd;
  } while (puVar1 < &DAT_c07f4890);
  return;
}
