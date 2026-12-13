// 功能：功能未能确认；可见将 1 写入 DAT_000ec288 的操作。
// 名称：avformat_network_init
// 地址：0xa457c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int avformat_network_init(void)

{
  int iVar1;

  DAT_000ec288 = 1;
  iVar1 = FUN_00070240();
  if (-1 < iVar1) {
    FUN_00070220();
    iVar1 = 0;
  }
  return iVar1;
}
