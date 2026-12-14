// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00020888、frame、FUN_000687b8，使用字符串 "EAP-TTLS: No EAP Message in the packet - drop…"，并访问全局量 LAB_00068f74，根据条件分支处理。
// 名称：FUN_00068f60
// 地址：0x68f60
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_00068f60(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5
            )

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;

  if (*(int *)(param_4 + 4) == 0) {
    pcVar3 = "EAP-TTLS: No EAP Message in the packet - dropped";
    uVar1 = 4;
LAB_00068f74:
    FUN_000204c8(uVar1,pcVar3);
  }
  else {
    FUN_00020888(2,"EAP-TTLS: Phase 2 EAP",*(int *)(param_4 + 4),*(undefined4 *)(param_4 + 8),
                 param_1,param_2);
    pcVar3 = *(char **)(param_4 + 4);
    uVar4 = *(uint *)(param_4 + 8);
    if (uVar4 < 4) {
      pcVar3 = "EAP-TTLS: Too short Phase 2 EAP frame (len=%lu, expected %lu or more) - dropped";
      uVar1 = 4;
      uVar5 = uVar4;
      uVar4 = 4;
    }
    else {
      uVar5 = (*(ushort *)(pcVar3 + 2) & 0xff) << 8 | (uint)(*(ushort *)(pcVar3 + 2) >> 8);
      if (uVar5 <= uVar4) {
        FUN_000204c8(2,"EAP-TTLS: received Phase 2: code=%d identifier=%d length=%lu",*pcVar3,
                     pcVar3[1],uVar5);
        if (*pcVar3 != '\x01') {
          FUN_000204c8(3,"EAP-TTLS: Unexpected code=%d in Phase 2 EAP header");
          return 0xffffffff;
        }
        iVar2 = FUN_000687b8(param_1,param_2,param_3,pcVar3,param_5);
        if (iVar2 == 0) {
          return 0;
        }
        pcVar3 = "EAP-TTLS: Phase2 Request processing failed";
        uVar1 = 3;
        goto LAB_00068f74;
      }
      pcVar3 =
      "EAP-TTLS: Length mismatch in Phase 2 EAP frame (EAP hdr len=%lu, EAP data len in AVP=%lu)";
      uVar1 = 3;
    }
    FUN_000204c8(uVar1,pcVar3,uVar5,uVar4);
  }
  return 0xffffffff;
}
