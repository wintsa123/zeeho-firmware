// 功能：功能未能确认；可见对 bio_disassociate_task、kfree 的调用。
// 名称：bio_free
// 地址：0xc0517dcc
// 组件：Linux
// 反编译器：Ghidra 12.2

void bio_free(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x5c);
  bio_disassociate_task();
  if (iVar1 == 0) {
    kfree(param_1);
    return;
  }
  bvec_free(*(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(param_1 + 0x58),
            *(ushort *)(param_1 + 0x10) >> 0xc);
  mempool_free(param_1 - *(int *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8));
  return;
}
