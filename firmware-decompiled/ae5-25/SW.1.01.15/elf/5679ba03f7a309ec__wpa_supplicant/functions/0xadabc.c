// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、free、FUN_00020888、FUN_00025314，使用字符串 "OpenSSL: %s: length=%d"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000adabc
// 地址：0xadabc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000adabc(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;

  if ((param_4 != 0) && (*(int *)(param_4 + 0x40) != 0)) {
    FUN_000204c8(2,"OpenSSL: %s: length=%d","tls_session_ticket_ext_cb",param_3);
    free(*(void **)(param_4 + 0x48));
    *(undefined4 *)(param_4 + 0x48) = 0;
    FUN_00020888(2,"OpenSSL: ClientHello SessionTicket extension",param_2,param_3);
    iVar1 = FUN_00025314(param_2,param_3);
    *(int *)(param_4 + 0x48) = iVar1;
    if (iVar1 != 0) {
      *(undefined4 *)(param_4 + 0x4c) = param_3;
      return 1;
    }
  }
  return 0;
}
