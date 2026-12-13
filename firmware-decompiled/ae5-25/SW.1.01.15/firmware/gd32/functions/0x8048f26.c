// 功能：外部中断 1 入口，将状态值写入备份寄存器，再转交给 0x8048fcc 处理，后续跳转待核。
// 名称：entry_08048f26
// 地址：0x8048f26
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void entry_08048f26(void)

{
  FUN_080490d0(0x55);
  FUN_08048fcc();
  return;
}
