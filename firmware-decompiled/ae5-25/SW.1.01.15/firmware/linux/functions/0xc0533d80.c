// 功能：十进制转换辅助：把 4 位十进制数写入缓冲区
// 名称：put_dec_helper4
// 地址：0xc0533d80
// 组件：Linux
// 反编译器：Ghidra 12.2

void put_dec_helper4(undefined2 *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;

  iVar1 = param_2 + (uint)((ulonglong)param_2 * 0x346dc5d7 >> 0x2b) * -10000;
  uVar2 = (uint)(iVar1 * 0x147b) >> 0x13;
  param_1[1] = (&DAT_c06e3fb0)[uVar2];
  *param_1 = (&DAT_c06e3fb0)[iVar1 + uVar2 * -100];
  return;
}
