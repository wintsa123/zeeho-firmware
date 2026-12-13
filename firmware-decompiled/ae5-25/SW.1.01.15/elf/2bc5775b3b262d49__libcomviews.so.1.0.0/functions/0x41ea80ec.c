// 功能：功能未能确认；可见对 MQRspec_getDataLengthBit 的调用。
// 名称：MQRspec_getDataLength
// 地址：0x41ea80ec
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

int MQRspec_getDataLength(void)

{
  int iVar1;
  int iVar2;

  iVar1 = MQRspec_getDataLengthBit();
  iVar2 = iVar1 + 4;
  if (iVar2 < 0) {
    iVar2 = iVar1 + 0xb;
  }
  return iVar2 >> 3;
}
