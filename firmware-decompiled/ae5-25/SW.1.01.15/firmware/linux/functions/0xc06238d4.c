// 功能：注册链路层卸载协议：将 packet_offload 按优先级插入全局 offload_base 链表（冲突优先级/协议时会拒绝），供协议分层与 GSO 卸载查找。
// 名称：dev_add_offload
// 地址：0xc06238d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_add_offload(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar4;
  int *piVar3;

  puVar4 = DAT_c0800e84 + -4;
  if ((undefined4 **)DAT_c0800e84 != &DAT_c0800e84) {
    do {
      if (*(ushort *)(param_1 + 2) < *(ushort *)((int)puVar4 + 2)) break;
      puVar1 = puVar4 + 4;
      puVar4 = (undefined4 *)*puVar1 + -4;
    } while ((undefined4 **)*puVar1 != &DAT_c0800e84);
  }
  piVar3 = (int *)puVar4[5];
  iVar2 = *piVar3;
  *(int *)(param_1 + 0x10) = iVar2;
  *(int **)(param_1 + 0x14) = piVar3;
  *piVar3 = param_1 + 0x10;
  *(int *)(iVar2 + 4) = param_1 + 0x10;
  return;
}
