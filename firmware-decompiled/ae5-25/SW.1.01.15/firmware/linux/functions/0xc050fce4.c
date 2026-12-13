// 功能：功能未能确认；可见对 crc_t10dif_generic 的调用。
// 名称：chksum_digest
// 地址：0xc050fce4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 chksum_digest(void)

{
  undefined2 uVar1;
  undefined2 *in_r3;

  uVar1 = crc_t10dif_generic(0);
  *in_r3 = uVar1;
  return 0;
}
