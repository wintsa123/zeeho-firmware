// 功能：清除输出 0x21 并置位 0x20006e09，供 0x80313ec 选择延后处理路径。
// 名称：FUN_080314b0
// 地址：0x80314b0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080314b0(void)

{
  FUN_0803ba9c();
  FUN_0803bfb4(0x21,0);
  DAT_20006e09 = 1;
  return;
}
