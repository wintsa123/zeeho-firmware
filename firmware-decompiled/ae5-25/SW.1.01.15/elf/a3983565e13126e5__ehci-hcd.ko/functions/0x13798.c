// 功能：实现 ehci_clear_tt_buffer_complete：清理、释放相关资源或注销对象；调用 disableIRQinterrupts、FUN_00013710，根据条件分支处理，读写参数对象字段。
// 名称：ehci_clear_tt_buffer_complete
// 地址：0x13798
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void ehci_clear_tt_buffer_complete(int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + 0x20);
  disableIRQinterrupts();
  *(byte *)(iVar1 + 0x50) = *(byte *)(iVar1 + 0x50) & 0xfd;
  if (((*(char *)(iVar1 + 0x4c) == '\x03') && ((int *)(iVar1 + 0xc) != *(int **)(iVar1 + 0xc))) &&
     (*(int *)(param_1 + 0x23c) == 2)) {
    FUN_00013710(param_1 + 0x188);
  }
  return;
}
