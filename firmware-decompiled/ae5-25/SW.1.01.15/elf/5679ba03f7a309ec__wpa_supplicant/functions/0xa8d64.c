// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_000257a0、FUN_000256e6，使用字符串 "WPA: EAPOL-Key TX status for STA %02x:%02x:%0…"，并访问全局量 LAB_000a9544_1，根据条件分支处理。
// 名称：FUN_000a8d64
// 地址：0xa8d64
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a8d64(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  if ((param_1 != 0) && (param_2 != 0)) {
    uVar1 = (uint)*(byte *)(param_2 + 0xd);
    uVar2 = (uint)*(byte *)(param_2 + 0xc);
    uVar3 = (uint)*(byte *)(param_2 + 0xb);
    uVar4 = (uint)*(byte *)(param_2 + 10);
    iVar5 = param_3;
    FUN_000204c8(2,"WPA: EAPOL-Key TX status for STA %02x:%02x:%02x:%02x:%02x:%02x ack=%d",
                 *(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),uVar4,uVar3,uVar2,uVar1,
                 param_3);
    if ((*(int *)(param_2 + 0x2ac) != 0) && (param_3 != 0)) {
      FUN_000204c8(2,
                   "WPA: Increase initial EAPOL-Key 1/4 timeout by %u ms because of acknowledged frame"
                   ,1000,*(int *)(param_2 + 0x2ac),uVar4,uVar3,uVar2,uVar1,iVar5);
      FUN_000257a0(&LAB_000a9544_1,param_1,param_2);
      FUN_000256e6(1,0,&LAB_000a9544_1,param_1,param_2);
    }
  }
  return;
}
