// 功能：功能未能确认；可见对 atapiReadToc、atapiRequestSense 的调用。
// 名称：IPC_Disc_ATAPI_ReadToc_Handler
// 地址：0x116d0
// 组件：libdiscipchander.so
// 反编译器：Ghidra 12.2

undefined4 IPC_Disc_ATAPI_ReadToc_Handler(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_24 [24];

  if (tmp_chunk._4_4_ == 0) {
    uVar2 = 0xfffffffd;
  }
  else {
    iVar1 = atapiReadToc(*(undefined1 *)(param_1 + 8),*(undefined1 *)(param_1 + 9),
                         *(undefined1 *)(param_1 + 10),*(undefined2 *)(param_1 + 0xc),
                         tmp_chunk._4_4_);
    *(int *)(param_1 + 4) = iVar1;
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x10) = tmp_chunk._0_4_;
      uVar2 = 0;
    }
    else {
      atapiRequestSense(0x12,auStack_24);
      uVar2 = 0;
    }
  }
  return uVar2;
}
