// 功能：获取文件路径并转义复制：失败时返回 '<unknown>'、'<no_memory>'、'<too_long>' 等占位字符串。
// 名称：kstrdup_quotable_file
// 地址：0xc053dacc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 kstrdup_quotable_file(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  if (param_1 == 0) {
    uVar3 = kstrdup("<unknown>");
    return uVar3;
  }
  iVar1 = kmem_cache_alloc(_DAT_c08424c8,0x24000d0);
  if (iVar1 == 0) {
    uVar3 = kstrdup("<no_memory>",param_2);
    return uVar3;
  }
  uVar2 = file_path(param_1,iVar1,0x100b);
  if (uVar2 < 0xfffff001) {
    uVar3 = kstrdup_quotable();
  }
  else {
    uVar3 = kstrdup("<too_long>",param_2);
  }
  kfree(iVar1);
  return uVar3;
}
