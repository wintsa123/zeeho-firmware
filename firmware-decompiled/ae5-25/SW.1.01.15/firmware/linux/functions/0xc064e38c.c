// 功能：功能未能确认；检查 bVar1 与掩码 0xf0 按位与的结果是否为零。
// 名称：tcp_mt_check
// 地址：0xc064e38c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint tcp_mt_check(int param_1)

{
  byte bVar1;
  uint uVar2;

  bVar1 = *(byte *)(*(int *)(param_1 + 0x10) + 0xb);
  uVar2 = bVar1 & 0xfffffff0;
  if ((bVar1 & 0xf0) != 0) {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}
