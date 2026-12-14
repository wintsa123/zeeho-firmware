// 功能：释放 zsmalloc 对象：由 handle 定位页与 zspage，obj_free 清槽、fix_fullness_group 调整分组，zspage 全空时 free_zspage，最后归还 handle 对象
// 名称：zs_free
// 地址：0xc048ec18
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void zs_free(int param_1,uint *param_2)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;

  if (param_2 == (uint *)0x0) {
    return;
  }
  puVar2 = *(uint **)(_DAT_c08424f8 + (*param_2 >> 0xc) * 0x20 + 0x1c);
  if ((*puVar2 & 0x3fc000) != 0x160000) {
                    /* WARNING: Subroutine does not return */
    get_zspage_mapping_part_0();
  }
  if ((*puVar2 & 0x3fc000) != 0x160000) {
                    /* WARNING: Subroutine does not return */
    get_zspage_mapping_part_0();
  }
  uVar3 = *(undefined4 *)(*(int *)(param_1 + 4) + ((ushort)*puVar2 & 0x7fc));
  obj_free(uVar3);
  iVar1 = fix_fullness_group(uVar3,puVar2);
  if (iVar1 != 0) {
    kmem_cache_free(*(undefined4 *)(param_1 + 8),param_2);
    return;
  }
  if ((*(byte *)((int)puVar2 + 1) & 0x3f) >> 3 == 0) {
    free_zspage(param_1,uVar3,puVar2);
  }
  kmem_cache_free(*(undefined4 *)(param_1 + 8),param_2);
  return;
}
