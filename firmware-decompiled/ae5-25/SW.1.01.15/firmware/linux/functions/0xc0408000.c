// 功能：内核入口转入 0xc0408008 处的 Thumb 启动代码。
// 名称：firmware_entry
// 地址：0xc0408000
// 组件：Linux
// 反编译器：Ghidra 12.2

void firmware_entry(void)

{
  FUN_c0408008();
  return;
}
