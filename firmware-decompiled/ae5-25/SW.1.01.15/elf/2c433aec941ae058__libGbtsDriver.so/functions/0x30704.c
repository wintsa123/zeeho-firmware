// 功能：功能未能确认；检查条件 param_3 != 0。
// 名称：CsrAbcspCrcUpdate
// 地址：0x30704
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void CsrAbcspCrcUpdate(ushort *param_1,byte *param_2,int param_3)

{
  uint uVar1;

  if (param_3 != 0) {
    uVar1 = (uint)*param_1;
    do {
      uVar1 = (uint)*(ushort *)(&DAT_0011e64c + ((uint)*param_2 ^ uVar1 & 0xff) * 2) ^ uVar1 >> 8;
      param_2 = param_2 + 1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
    *param_1 = (ushort)uVar1;
  }
  return;
}
