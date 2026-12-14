// 功能：实现 IPC_Disc_ATAPI_ReadDiscStruct_Handler：查询、读取或获取所需数据；调用 atapiReadDiscStruct、memcpy、atapiRequestSense，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：IPC_Disc_ATAPI_ReadDiscStruct_Handler
// 地址：0x11290
// 组件：libdiscipchander.so
// 反编译器：Ghidra 12.2

undefined4 IPC_Disc_ATAPI_ReadDiscStruct_Handler(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint auStack_38 [2];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [20];

  iVar1 = -(*(ushort *)(param_1 + 0x14) + 7 & 0xfffffff8);
  if (tmp_chunk._4_4_ == 0) {
    uVar3 = 0xfffffffd;
  }
  else {
    *(uint *)((int)auStack_38 + iVar1) = (uint)*(ushort *)(param_1 + 0x14);
    *(undefined1 **)((int)auStack_38 + iVar1 + 4) = auStack_30 + iVar1;
    iVar2 = atapiReadDiscStruct(*(undefined4 *)(param_1 + 8),*(undefined1 *)(param_1 + 0xc),
                                *(undefined1 *)(param_1 + 0xd),*(undefined4 *)(param_1 + 0x10));
    *(int *)(param_1 + 4) = iVar2;
    if (iVar2 == 0) {
      memcpy((void *)tmp_chunk._4_4_,auStack_30 + iVar1,(uint)*(ushort *)(param_1 + 0x14));
      *(undefined4 *)(param_1 + 0x18) = tmp_chunk._0_4_;
      uVar3 = 0;
    }
    else {
      atapiRequestSense(0x12,auStack_2c);
      uVar3 = 0;
    }
  }
  return uVar3;
}
