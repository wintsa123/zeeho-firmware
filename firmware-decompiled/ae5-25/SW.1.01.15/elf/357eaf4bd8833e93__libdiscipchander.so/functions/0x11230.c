// 功能：功能未能确认；可见对 atapiInquiryCommand、memcpy 的调用。
// 名称：IPC_Disc_ATAPI_InquiryCommand_Handler
// 地址：0x11230
// 组件：libdiscipchander.so
// 反编译器：Ghidra 12.2

undefined4 IPC_Disc_ATAPI_InquiryCommand_Handler(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [24];

  uVar1 = *(ushort *)(param_1 + 8);
  if (tmp_chunk._4_4_ == 0) {
    uVar3 = 0xfffffffd;
  }
  else {
    iVar2 = atapiInquiryCommand((uint)uVar1,auStack_30 + -(uVar1 + 7 & 0xfffffff8));
    *(int *)(param_1 + 4) = iVar2;
    if (iVar2 == 0) {
      memcpy((void *)tmp_chunk._4_4_,auStack_30 + -(uVar1 + 7 & 0xfffffff8),
             (uint)*(ushort *)(param_1 + 8));
      *(undefined4 *)(param_1 + 0xc) = tmp_chunk._0_4_;
      uVar3 = 0;
    }
    else {
      atapiRequestSense(0x12,auStack_2c);
      uVar3 = 0;
    }
  }
  return uVar3;
}
