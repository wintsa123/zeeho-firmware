// 功能：从诊断上下文的子记录读取偏移 0x5e 的状态，缺少上下文时返回 1。
// 名称：FUN_080157c0
// 地址：0x80157c0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_080157c0(undefined1 *param_1)

{
  if (_DAT_200008a0 == 0) {
    return 1;
  }
  *param_1 = *(undefined1 *)(*(int *)(_DAT_200008a0 + 0x1c) + 0x5e);
  return 0;
}
