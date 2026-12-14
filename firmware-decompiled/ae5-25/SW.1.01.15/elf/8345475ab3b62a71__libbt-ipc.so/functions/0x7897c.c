// 功能：发起 CSR PSKey 读取：分配并填充 key id/长度/零值缓冲，调用 BCCMD 0x7003 读命令并记录待处理 key id。
// 名称：csr_pskey_read
// 地址：0x7897c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 csr_pskey_read(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  int iVar2;

  if ((param_1 != 0 && param_2 * 2 < 0xf0) &&
     (puVar1 = (undefined2 *)btMalloc(param_2 * 2 + 6), puVar1 != (undefined2 *)0x0)) {
    *puVar1 = (short)param_1;
    puVar1[1] = (short)param_2;
    puVar1[2] = 0;
    if (param_2 != 0) {
      memset(puVar1 + 3,0,((param_2 - 1U & 0xffff) + 1) * 2);
    }
    iVar2 = hci_send_bccmd_packet(0,0x7003,puVar1,param_2 + 3U & 0xffff,param_4);
    if (iVar2 == 0) {
      btFree(puVar1);
      DAT_00179c06 = (short)param_1;
      return 1;
    }
    btFree(puVar1);
  }
  return 0;
}
