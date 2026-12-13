// 功能：功能未能确认；可见对 unmap_page_range 的调用。
// 名称：unmap_single_vma
// 地址：0xc047b700
// 组件：Linux
// 反编译器：Ghidra 12.2

void unmap_single_vma(undefined4 param_1,uint *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;

  uVar2 = *param_2;
  uVar1 = param_2[1];
  if (param_3 < uVar2) {
    param_3 = uVar2;
  }
  if (param_3 < uVar1) {
    if (uVar1 <= param_4) {
      param_4 = uVar1;
    }
    if (param_3 != param_4) {
      param_3 = uVar2;
    }
    if (param_3 < param_4) {
      unmap_page_range();
      return;
    }
  }
  return;
}
