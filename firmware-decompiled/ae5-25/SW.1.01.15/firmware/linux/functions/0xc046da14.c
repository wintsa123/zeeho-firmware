// 功能：功能未能确认；可见对 __wake_up 的调用。
// 名称：allow_direct_reclaim.part.0
// 地址：0xc046da14
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 allow_direct_reclaim_part_0(uint *param_1)

{
  int iVar1;

  if (param_1[10] != 0) {
    iVar1 = param_1[0xab] + param_1[0xac];
    if (0 < _DAT_c0843208) {
      iVar1 = iVar1 + param_1[0xa9] + param_1[0xaa];
    }
    if (iVar1 != 0) {
      if (*param_1 != 0) {
        if (*param_1 >> 1 < param_1[0xa8]) {
          return 1;
        }
        if (param_1 + 0x17c == (uint *)param_1[0x17c]) {
          return 0;
        }
        param_1[0x182] = 0;
        __wake_up(param_1 + 0x17c,1);
        return 0;
      }
    }
  }
  return 1;
}
