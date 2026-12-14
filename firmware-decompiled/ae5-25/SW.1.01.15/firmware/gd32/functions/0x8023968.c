// 功能：读取配置字节 0x20007ee6 的高六位，六位全一时返回零。
// 名称：FUN_08023968
// 地址：0x8023968
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

byte FUN_08023968(void)

{
  byte bVar1;

  if ((DAT_20007ee6 & 0xfc) == 0xfc) {
    bVar1 = 0;
  }
  else {
    bVar1 = DAT_20007ee6 >> 2;
  }
  return bVar1;
}
