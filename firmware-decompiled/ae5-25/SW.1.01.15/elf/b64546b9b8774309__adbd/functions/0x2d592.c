// 功能：调用 memset 按字节填充内存。
// 名称：FUN_0002d592
// 地址：0x2d592
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0002d592(void *param_1)

{
  FUN_0004113e((int)param_1 + 0x1c);
  FUN_0004113e((int)param_1 + 0x34);
  FUN_0004113e((int)param_1 + 4);
  memset(param_1,0,0xd0);
  return;
}
