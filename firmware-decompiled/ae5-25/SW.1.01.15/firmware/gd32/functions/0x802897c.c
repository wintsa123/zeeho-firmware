// 功能：信号 0x31（属性 0x21709605）的取数回调，返回缓冲区 0x200069cc 和长度 8 字节。
// 名称：FUN_0802897c
// 地址：0x802897c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802897c(undefined4 *param_1)

{
  *param_1 = &DAT_200069cc;
  return 8;
}
