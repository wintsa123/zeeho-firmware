// 功能：将输入写入当前诊断上下文关联对象偏移 0x5e 的字段。
// 名称：FUN_080157b0
// 地址：0x80157b0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080157b0(undefined1 param_1)

{
  *(undefined1 *)(*(int *)(_DAT_200008a0 + 0x1c) + 0x5e) = param_1;
  return;
}
