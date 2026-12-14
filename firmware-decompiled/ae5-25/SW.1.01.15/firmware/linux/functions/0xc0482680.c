// 功能：清除映射该页的 PTE 脏/写位：构造 rmap_walk_control，回调 page_mkclean_one 遍历所有映射，累计清理的页数并返回。
// 名称：page_mkclean
// 地址：0xc0482680
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 page_mkclean(uint *param_1)

{
  code *pcVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uStack_28;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  puStack_24 = (undefined1 *)&uStack_28;
  uStack_20 = 0xc0481889;
  uStack_18 = 0;
  uStack_14 = 0xc04814fd;
  uStack_28 = 0;
  uStack_1c = 0;
  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar3 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar3 = param_1;
  }
  if ((~*puVar3 & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04826e4);
    (*pcVar1)();
  }
  puStack_24 = (undefined1 *)&uStack_28;
  iVar2 = page_mapped();
  if ((iVar2 == 0) || (iVar2 = page_mapping(param_1), iVar2 == 0)) {
    return 0;
  }
  rmap_walk(param_1,&puStack_24);
  return uStack_28;
}
