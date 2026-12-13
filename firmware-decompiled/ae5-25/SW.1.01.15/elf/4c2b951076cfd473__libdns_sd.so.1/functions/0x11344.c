// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：TXTRecordContainsKey
// 地址：0x11344
// 组件：libdns_sd.so.1
// 反编译器：Ghidra 12.2

bool TXTRecordContainsKey(void)

{
  int iVar1;

  iVar1 = FUN_0001106c();
  return iVar1 != 0;
}
