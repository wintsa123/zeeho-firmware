// 功能：功能未能确认；可见对 queue_work_on、blk_fetch_request 的调用。
// 名称：mtd_blktrans_request
// 地址：0xc05aca60
// 组件：Linux
// 反编译器：Ghidra 12.2

void mtd_blktrans_request(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x200);
  if (iVar1 != 0) {
    queue_work_on(1,*(undefined4 *)(iVar1 + 0x3c),iVar1 + 0x40);
    return;
  }
  while (iVar1 = blk_fetch_request(param_1), iVar1 != 0) {
    __blk_end_request_all(iVar1,0xffffffed);
  }
  return;
}
