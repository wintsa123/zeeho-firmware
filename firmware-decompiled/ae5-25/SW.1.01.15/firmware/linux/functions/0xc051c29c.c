// 功能：功能未能确认；可见对 blk_peek_request、blk_start_request 的调用。
// 名称：blk_fetch_request
// 地址：0xc051c29c
// 组件：Linux
// 反编译器：Ghidra 12.2

int blk_fetch_request(void)

{
  int iVar1;

  iVar1 = blk_peek_request();
  if (iVar1 != 0) {
    blk_start_request();
  }
  return iVar1;
}
