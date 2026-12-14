// 功能：处理 GATT 长读/长写响应分片：计算最大 blob 长度、校验分片长度、更新累计偏移，异常或完成时发送 0x3a0 事件。
// 名称：FUN_00072064
// 地址：0x72064
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_00072064(int param_1,undefined4 param_2,uint param_3)

{
  ushort uVar1;
  uint uVar2;
  code *pcVar3;
  bool bVar4;
  undefined2 local_20 [2];
  undefined1 local_1c;

  uVar1 = *(ushort *)(param_1 + 0x22);
  uVar2 = l2cap_max_le_mtu();
  if (uVar2 < uVar1) {
    uVar2 = l2cap_max_le_mtu();
  }
  else {
    uVar2 = (uint)*(ushort *)(param_1 + 0x22);
  }
  uVar2 = uVar2 - 1 & 0xffff;
  bw_debug(0,"le-blob-length %d,max_blob_length %d",param_3,uVar2);
  bVar4 = 0x15 < param_3;
  if (param_3 != 0x16) {
    bVar4 = param_3 <= uVar2;
  }
  if (bVar4 && (param_3 != 0x16 && uVar2 != param_3)) {
    *(undefined4 *)(param_1 + 8) = 0;
    libMessageCancel(0x71d81,0);
    local_20[0] = 0x3a0;
    little_endian_store_16(local_20,2,*(undefined2 *)(param_1 + 0x18));
    pcVar3 = *(code **)(param_1 + 0x10);
    local_1c = 0;
    if (DAT_00174d2c != (code *)0x0) {
      (*DAT_00174d2c)((undefined1)local_20[0],0,local_20,5);
    }
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)(4,0,local_20,5);
      return;
    }
  }
  else {
    *(undefined4 *)(param_1 + 8) = param_2;
    *(short *)(param_1 + 0x4c) = (short)param_3 + *(short *)(param_1 + 0x4c);
  }
  return;
}
