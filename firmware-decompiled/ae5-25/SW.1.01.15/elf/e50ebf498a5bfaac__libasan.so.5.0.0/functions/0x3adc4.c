// 功能：功能未能确认；函数体调用了 FUN_000e6f10、FUN_000e8534。
// 名称：FUN_0003adc4
// 地址：0x3adc4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0003adc4(int param_1)

{
  FUN_000e6f10("ERROR: AddressSanitizer: bad parameters to __sanitizer_annotate_contiguous_container:\n      beg     : %p\n      end     : %p\n      old_mid : %p\n      new_mid : %p\n"
               ,*(undefined4 *)(param_1 + 0x40c),*(undefined4 *)(param_1 + 0x410),
               *(undefined4 *)(param_1 + 0x414),*(undefined4 *)(param_1 + 0x418));
  if ((*(uint *)(param_1 + 0x40c) & 7) != 0) {
    FUN_000e6f10("ERROR: beg is not aligned by %d\n",8);
  }
  FUN_000e8534(*(undefined4 *)(param_1 + 0x408));
  FUN_000e8fc0(param_1 + 4,*(undefined4 *)(param_1 + 0x408),0);
  return;
}
