// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00020888、FUN_0006d234，使用字符串 "EAP-FAST: SessionTicket callback"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006b1c4
// 地址：0x6b1c4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0006b1c4(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,int param_6)

{
  FUN_000204c8(2,"EAP-FAST: SessionTicket callback",param_3,param_4,param_4);
  if (((param_4 == 0) || (param_5 == 0)) || (param_6 == 0)) {
    FUN_000204c8(2,"EAP-FAST: SessionTicket failed - fall back to full TLS handshake");
    *(undefined4 *)(param_1 + 0x68) = 0;
    if (*(int *)(param_1 + 0x5c) == 0) {
      return 0;
    }
    FUN_000204c8(2,"EAP-FAST: Try to provision a new PAC-Key");
    *(undefined4 *)(param_1 + 0xfc) = 0;
    *(undefined4 *)(param_1 + 0x60) = 1;
  }
  else {
    FUN_00020888(2,"EAP-FAST: SessionTicket",param_2,param_3);
    if (*(int *)(param_1 + 0xfc) != 0) {
      FUN_0006d234(*(int *)(param_1 + 0xfc) + 4,param_5,param_4,param_6);
      *(undefined4 *)(param_1 + 0x68) = 1;
      return 1;
    }
    FUN_000204c8(2,"EAP-FAST: No PAC-Key available for using SessionTicket");
    *(undefined4 *)(param_1 + 0x68) = 0;
  }
  return 0;
}
