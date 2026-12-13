// 功能：功能未能确认；可见对 __throw_runtime_error 的调用。
// 名称：_S_normalize_category
// 地址：0x41caa6c4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::locale::_S_normalize_category(int) */

int std::locale::_S_normalize_category(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  if (((param_1 & 0x3fU) != 0) && ((param_1 & 0xffffffc0U) == 0)) {
    return param_1;
  }
  if (5 < param_1 - 1U) {
                    /* WARNING: Subroutine does not return */
    __throw_runtime_error("locale::_S_normalize_category category not found");
  }
  return *(int *)(&DAT_41d3c3ec + (param_1 - 1U) * 4);
}
