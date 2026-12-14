// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006f9f4、FUN_0003914c、Packet、FUN_0006fa02、FUN_000337a0，使用字符串 "TxReq called, but there is no EAP request fro…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000392ec
// 地址：0x392ec
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_000392ec(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = *(int *)(*(int *)(param_1 + 0xe4) + 0x24);
  if ((iVar1 == 0) || (*(uint *)(iVar1 + 4) < 4)) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x114) + 0x38);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00039318. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)
                (*(undefined4 *)(*(int *)(param_1 + 0x114) + 0x20),param_1 + 0xd8,0,
                 "TxReq called, but there is no EAP request from authentication server");
      return;
    }
  }
  else if ((*(uint *)(param_1 + 0xe0) & 2) == 0) {
    uVar2 = FUN_0006f9f4();
    *(char *)(param_1 + 0xf0) = (char)uVar2;
    FUN_0003914c(*(undefined4 *)(param_1 + 0x114),param_1 + 0xd8,0,
                 "Sending EAP Packet (identifier %d)",uVar2,param_2,param_3,param_4);
    iVar1 = *(int *)(*(int *)(param_1 + 0xe4) + 0x24);
    (**(code **)(*(int *)(param_1 + 0x114) + 0x24))
              (*(undefined4 *)(*(int *)(param_1 + 0x114) + 0x20),*(undefined4 *)(param_1 + 0x118),0,
               *(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 4));
    *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + 1;
    iVar1 = FUN_0006fa02(*(undefined4 *)(*(int *)(param_1 + 0xe4) + 0x24));
    if (iVar1 == 1) {
      *(int *)(param_1 + 0xc4) = *(int *)(param_1 + 0xc4) + 1;
    }
    else {
      *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
    }
  }
  else {
    FUN_000337a0(2,
                 "EAPOL: Drop EAPOL TX to %02x:%02x:%02x:%02x:%02x:%02x while waiting for EAPOL-Start"
                 ,*(undefined1 *)(param_1 + 0xd8),*(undefined1 *)(param_1 + 0xd9),
                 *(undefined1 *)(param_1 + 0xda),*(undefined1 *)(param_1 + 0xdb),
                 *(undefined1 *)(param_1 + 0xdc),*(undefined1 *)(param_1 + 0xdd));
  }
  return;
}
