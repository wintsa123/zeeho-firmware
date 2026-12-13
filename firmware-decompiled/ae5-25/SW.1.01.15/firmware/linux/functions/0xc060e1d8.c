// 功能：功能未能确认；可见对 print_binder_transaction_log_entry 的调用。
// 名称：binder_transaction_log_show
// 地址：0xc060e1d8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 binder_transaction_log_show(int param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;

  puVar4 = *(uint **)(param_1 + 0x48);
  uVar1 = *puVar4;
  if ((puVar4[1] != 0) && (uVar1 < 0x20)) {
    puVar3 = puVar4 + uVar1 * 10 + 2;
    do {
      uVar1 = uVar1 + 1;
      print_binder_transaction_log_entry(param_1,puVar3);
      puVar3 = puVar3 + 10;
    } while (uVar1 != 0x20);
    uVar1 = *puVar4;
  }
  if (0 < (int)uVar1) {
    puVar3 = puVar4 + 2;
    iVar2 = 0;
    do {
      print_binder_transaction_log_entry(param_1,puVar3);
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 10;
    } while (iVar2 < (int)*puVar4);
  }
  return 0;
}
