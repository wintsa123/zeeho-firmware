// 功能：功能未能确认；可见对 atapiSendKey、atapiRequestSense 的调用。
// 名称：IPC_Disc_ATAPI_SendKey_Handler
// 地址：0x114fc
// 组件：libdiscipchander.so
// 反编译器：Ghidra 12.2

undefined4 IPC_Disc_ATAPI_SendKey_Handler(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_1c [20];

  if (*(int *)(param_1 + 0x14) == 0) {
    if (tmp_chunk._4_4_ == 0) {
      uVar2 = 0xfffffffd;
    }
    else {
      *(undefined4 *)(param_1 + 0x14) = tmp_chunk._0_4_;
      uVar2 = 0;
    }
  }
  else {
    iVar1 = atapiSendKey(*(undefined1 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                         *(undefined1 *)(param_1 + 0x10),tmp_chunk._4_4_,
                         *(undefined2 *)(param_1 + 0x18));
    *(int *)(param_1 + 4) = iVar1;
    uVar2 = 0;
    if (iVar1 != 0) {
      atapiRequestSense(0x12,auStack_1c);
      uVar2 = 0;
    }
  }
  return uVar2;
}
