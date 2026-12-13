// 功能：功能未能确认；可见将 0x6362696c 写入 DAT_003710e8 的操作。
// 名称：FUN_001acaec
// 地址：0x1acaec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001acaec(void)

{
  if (DAT_003710e4 == '\0') {
    DAT_003710e4 = '\x01';
    DAT_003710e8 = 0x6362696c;
    DAT_003710ec = 0x2f6c7275;
    DAT_003710f0 = 0x37362e37;
    DAT_003710f4 = 0x302e;
    DAT_003710f6 = 0;
  }
  if (DAT_003711e2 == '\0') {
    DAT_003711e2 = '\x01';
  }
  return;
}
