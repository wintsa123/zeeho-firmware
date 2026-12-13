// 功能：功能未能确认；检查 bVar1 与掩码 2 按位与的结果是否为零。
// 名称：FUN_00051ab8
// 地址：0x51ab8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00051ab8(int param_1)

{
  byte bVar1;

  *(int *)(param_1 + 0xbc4) = *(int *)(param_1 + 0xbc4) + 1;
  FUN_000204c8(2,"P2P: Join scan attempt %d");
  if (10 < *(int *)(param_1 + 0xbc4)) {
    FUN_000204c8(2,
                 "P2P: Failed to find GO %02x:%02x:%02x:%02x:%02x:%02x for join operationg - stop join attempt"
                 ,*(undefined1 *)(param_1 + 0xb90),*(undefined1 *)(param_1 + 0xb91),
                 *(undefined1 *)(param_1 + 0xb92),*(undefined1 *)(param_1 + 0xb93),
                 *(undefined1 *)(param_1 + 0xb94),*(undefined1 *)(param_1 + 0xb95));
    FUN_000257a0(0x51de5,param_1,0);
    bVar1 = *(byte *)(param_1 + 0xc48);
    if ((bVar1 & 2) == 0) {
      if ((int)((uint)bVar1 << 0x1b) < 0) {
        FUN_00020a34(param_1,2,"P2P: Join operation failed - fall back to GO Negotiation");
        FUN_00020b58(*(undefined4 *)(param_1 + 0x14),3,"P2P-FALLBACK-TO-GO-NEG reason=join-failed");
        FUN_000519ec(param_1,bVar1 & 2);
        return;
      }
      FUN_00020b58(*(undefined4 *)(param_1 + 0x14),3,"P2P-GROUP-FORMATION-FAILURE ");
      FUN_0001e1d2(param_1,&DAT_00157976);
      return;
    }
    *(byte *)(param_1 + 0xc48) = bVar1 & 0xfd;
    FUN_00020b58(param_1,3,
                 "P2P-PROV-DISC-FAILURE p2p_dev_addr=%02x:%02x:%02x:%02x:%02x:%02x status=N/A",
                 *(undefined1 *)(param_1 + 0xb96),*(undefined1 *)(param_1 + 0xb97),
                 *(undefined1 *)(param_1 + 0xb98),*(undefined1 *)(param_1 + 0xb99),
                 *(undefined1 *)(param_1 + 0xb9a),*(undefined1 *)(param_1 + 0xb9b));
  }
  return;
}
