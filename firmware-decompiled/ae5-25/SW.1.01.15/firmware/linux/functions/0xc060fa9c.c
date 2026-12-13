// 功能：功能未能确认；可见对 software_udf、kfree 的调用。
// 名称：binder_pop_transaction
// 地址：0xc060fa9c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void binder_pop_transaction(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;

  if (param_1 != 0) {
    if ((*(int *)(param_1 + 0x18) != param_2) ||
       (iVar2 = *(int *)(*(int *)(param_1 + 0x18) + 0x10), iVar2 != param_1)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc060fae2);
      (*pcVar1)();
    }
    *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(param_2 + 0x10) = 0;
  }
  *(byte *)(param_2 + 0x24) = *(byte *)(param_2 + 0x24) & 0xfe;
  if (*(int *)(param_2 + 0x28) != 0) {
    *(undefined4 *)(*(int *)(param_2 + 0x28) + 0x18) = 0;
  }
  kfree(param_2);
  _DAT_c084bd50 = _DAT_c084bd50 + 1;
  return;
}
