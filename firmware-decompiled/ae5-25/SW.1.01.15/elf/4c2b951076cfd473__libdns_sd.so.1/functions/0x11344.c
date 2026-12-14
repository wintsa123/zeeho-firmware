// 功能：实现 TXTRecordContainsKey：处理相关业务逻辑；调用 FUN_0001106c，返回处理结果。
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
