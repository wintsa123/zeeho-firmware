// 功能：为首次建立映射的匿名页设置 rmap：校验 VMA 有 anon_vma，把 page->mapping 设为 anon_vma 并带 PAGE_MAPPING_ANON 标记，index 写为 vm_pgoff+(addr-vm_start)>>12，仅对 head 页且 mapcount 为初值时执行。
// 名称：__page_set_anon_rmap
// 地址：0xc04816f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void __page_set_anon_rmap(int param_1,int *param_2,int param_3,int param_4)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)param_2[0x11];
  if (piVar2 == (int *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc048172c);
    (*pcVar1)();
  }
  if ((*(uint *)(param_1 + 0x14) & 1) == 0) {
    iVar3 = param_1;
  }
  else {
    iVar3 = *(uint *)(param_1 + 0x14) - 1;
  }
  if (-1 < *(int *)(iVar3 + 4) << 0x1f) {
    if (param_4 == 0) {
      piVar2 = (int *)*piVar2;
    }
    *(int *)(param_1 + 4) = (int)piVar2 + 1;
    *(uint *)(param_1 + 8) = param_2[0x13] + ((uint)(param_3 - *param_2) >> 0xc);
  }
  return;
}
