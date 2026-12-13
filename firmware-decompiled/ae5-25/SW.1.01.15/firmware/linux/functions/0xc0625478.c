// 功能：功能未能确认；可见对 disableIRQinterrupts、synchronize_net 的调用。
// 名称：netif_napi_del
// 地址：0xc0625478
// 组件：Linux
// 反编译器：Ghidra 12.2

void netif_napi_del(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;

  disableIRQinterrupts();
  uVar3 = *(uint *)(param_1 + 8);
  *(uint *)(param_1 + 8) = uVar3 & 0xfffffff7;
  if ((int)(uVar3 << 0x1c) < 0) {
    iVar1 = *(int *)(param_1 + 0x60);
    piVar2 = *(int **)(param_1 + 100);
    *piVar2 = iVar1;
    if (iVar1 != 0) {
      *(int **)(iVar1 + 4) = piVar2;
    }
    *(undefined4 *)(param_1 + 100) = 0x200;
    synchronize_net();
  }
  piVar2 = *(int **)(param_1 + 0x5c);
  iVar1 = *(int *)(param_1 + 0x58);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(int *)(param_1 + 0x58) = param_1 + 0x58;
  *(int *)(param_1 + 0x5c) = param_1 + 0x58;
  kfree_skb(*(undefined4 *)(param_1 + 0x20));
  *(undefined4 *)(param_1 + 0x20) = 0;
  kfree_skb_list(*(undefined4 *)(param_1 + 0x1c));
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}
