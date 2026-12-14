// 功能：跟踪设备队列满事件：短时间内多次满队列时降低 queue_depth，返回是否已达到调整阈值。
// 名称：scsi_track_queue_full
// 地址：0xc0595674
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined2 scsi_track_queue_full(int param_1,uint param_2)

{
  ushort uVar1;
  ushort uVar2;

  if (*(uint *)(param_1 + 0x38) >> 4 != 0xffff8ad) {
    uVar1 = *(ushort *)(param_1 + 0x34);
    *(undefined4 *)(param_1 + 0x38) = 0xffff8ad0;
    if (uVar1 != param_2) {
      *(short *)(param_1 + 0x34) = (short)param_2;
      *(undefined2 *)(param_1 + 0x36) = 1;
      return 0;
    }
    uVar2 = *(short *)(param_1 + 0x36) + 1;
    *(ushort *)(param_1 + 0x36) = uVar2;
    if (10 < uVar2) {
      if (uVar1 != 0) {
        *(ushort *)(param_1 + 0x30) = uVar1;
        DataSynchronizationBarrier(0xe);
      }
      return *(undefined2 *)(param_1 + 0x30);
    }
  }
  return 0;
}
