// 功能：功能未能确认；可见对 __page_cache_release、free_hot_cold_page 的调用。
// 名称：__put_page
// 地址：0xc046bb24
// 组件：Linux
// 反编译器：Ghidra 12.2

void __put_page(int *param_1)

{
  if ((*param_1 << 0x11 < 0) || ((param_1[5] & 1U) != 0)) {
    __page_cache_release(param_1);
                    /* WARNING: Could not recover jumptable at 0xc046bb48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(&DAT_c06d15d4 + (uint)*(ushort *)(param_1 + 0xe) * 4))(param_1);
    return;
  }
  __page_cache_release();
  free_hot_cold_page(param_1,0);
  return;
}
