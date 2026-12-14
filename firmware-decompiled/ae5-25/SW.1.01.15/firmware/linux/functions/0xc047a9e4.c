// 功能：将 PTE 转换为普通 struct page：拒绝 pte_special、无效 pfn 及 VM_PFNMAP/VM_MIXEDMAP 的非普通页，否则返回 pfn_to_page，用于区分真实页与设备映射。
// 名称：vm_normal_page
// 地址：0xc047a9e4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int vm_normal_page(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;

  uVar2 = param_1[10];
  param_3 = param_3 >> 0xc;
  if ((uVar2 & 0x10000400) != 0) {
    if ((int)(uVar2 << 3) < 0) {
      iVar1 = pfn_valid(param_3);
      if (iVar1 == 0) {
        return 0;
      }
      goto LAB_c047aa0a;
    }
    if (param_3 == param_1[0x13] + ((uint)(param_2 - *param_1) >> 0xc)) {
      return 0;
    }
    if ((uVar2 & 0x28) != 0x20) {
      return 0;
    }
  }
  if (param_3 != DAT_c0800960) {
    if (param_3 <= DAT_c0800968) {
LAB_c047aa0a:
      return _DAT_c08424f8 + param_3 * 0x20;
    }
    print_bad_pte();
  }
  return 0;
}
