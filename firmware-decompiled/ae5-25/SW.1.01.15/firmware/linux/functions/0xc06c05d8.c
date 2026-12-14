// 功能：为packet socket处理virtio_net元数据：设置vnet_hdr、gso与校验和状态。
// 名称：__packet_rcv_vnet
// 地址：0xc06c05d8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __packet_rcv_vnet(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  byte bVar2;
  uint uVar3;
  short sVar4;
  int iVar5;

  *param_2 = 0;
  param_2[1] = 0;
  *(undefined2 *)(param_2 + 2) = 0;
  __memzero(param_2,10,param_3,0,param_4);
  iVar5 = *(int *)(param_1 + 0xa0);
  if (*(short *)(iVar5 + 2) == 0) {
    *(undefined1 *)((int)param_2 + 1) = 0;
  }
  else {
    *(short *)((int)param_2 + 2) =
         (short)*(undefined4 *)(param_1 + 0x54) - (short)*(undefined4 *)(param_1 + 0x58);
    *(undefined2 *)(param_2 + 1) = *(undefined2 *)(iVar5 + 2);
    uVar3 = (uint)*(ushort *)(iVar5 + 6);
    if ((int)(uVar3 << 0x1f) < 0) {
      *(undefined1 *)((int)param_2 + 1) = 1;
    }
    else if ((int)(uVar3 << 0x1a) < 0) {
      *(undefined1 *)((int)param_2 + 1) = 4;
    }
    else {
      if (-1 < (int)(uVar3 << 0x1e)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc06c0686);
        (*pcVar1)();
      }
      *(undefined1 *)((int)param_2 + 1) = 3;
    }
    if ((int)((uint)*(ushort *)(iVar5 + 6) << 0x1c) < 0) {
      *(byte *)((int)param_2 + 1) = *(byte *)((int)param_2 + 1) | 0x80;
      bVar2 = *(byte *)(param_1 + 0x65);
      goto joined_r0xc06c0626;
    }
  }
  bVar2 = *(byte *)(param_1 + 0x65);
joined_r0xc06c0626:
  if ((bVar2 & 3) == 3) {
    *(undefined1 *)param_2 = 1;
    sVar4 = *(short *)(param_1 + 0x6c) -
            ((short)*(undefined4 *)(param_1 + 0xa8) - (short)*(undefined4 *)(param_1 + 0xa4));
    if ((*(ushort *)(param_1 + 0x7e) & 0x1000) != 0) {
      sVar4 = sVar4 + 4;
    }
    *(short *)((int)param_2 + 6) = sVar4;
    *(undefined2 *)(param_2 + 2) = *(undefined2 *)(param_1 + 0x6e);
    return 0;
  }
  if ((bVar2 & 3) == 1) {
    *(undefined1 *)param_2 = 2;
  }
  return 0;
}
