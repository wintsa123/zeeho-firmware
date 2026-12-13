// 功能：功能未能确认；可见对 is_module_text_address 的调用。
// 名称：func_ptr_is_kernel_text
// 地址：0xc042ea70
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 func_ptr_is_kernel_text(code *param_1)

{
  undefined4 uVar1;

  if (((param_1 < __turn_mmu_on) || (&UNK_c06cee8f < param_1)) &&
     ((DAT_c0800804 != 0 || ((param_1 < __mmap_switched || (init_reserve_notifier + 3 < param_1)))))
     ) {
    uVar1 = is_module_text_address();
    return uVar1;
  }
  return 1;
}
