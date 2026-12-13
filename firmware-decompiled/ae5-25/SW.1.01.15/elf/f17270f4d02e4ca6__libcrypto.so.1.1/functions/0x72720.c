// 功能：功能未能确认。
// 名称：ASN1_tag2bit
// 地址：0x72720
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ulong ASN1_tag2bit(int tag)

{
  if ((uint)tag < 0x1f) {
    return *(ulong *)(&DAT_00174db8 + tag * 4);
  }
  return 0;
}
