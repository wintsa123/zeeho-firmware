// 功能：在转发路径上发送 ICMP 重定向：找出对应 inet_peer 并按其限速状态决定是否调用 __icmp_send，发送后释放 peer 引用。
// 名称：ip_rt_send_redirect
// 地址：0xc0652314
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ip_rt_send_redirect(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_1c;

  uVar3 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
  iVar1 = *(int *)(*(int *)(uVar3 + 0xc) + 0x1bc);
  if ((iVar1 == 0) || ((_DAT_00000018 == 0 && (*(int *)(iVar1 + 0x7c) == 0)))) {
    return;
  }
  uStack_2c = *(undefined4 *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98) + 0xc);
  uStack_1c = 2;
  uStack_28 = 0;
  iVar1 = inet_getpeer(0,&uStack_2c,1);
  if (iVar1 == 0) {
    iVar1 = *(int *)(uVar3 + 100);
    if (*(int *)(uVar3 + 100) == 0) {
      iVar1 = *(int *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98) + 0x10);
    }
    __icmp_send(param_1,5,1,iVar1,param_1 + 0x1c);
    return;
  }
  if (*(int *)(iVar1 + 0x68) + 0x7d30 < 0) {
    *(undefined4 *)(iVar1 + 0x60) = 0;
    *(undefined4 *)(iVar1 + 100) = 0;
  }
  else {
    if (8 < *(uint *)(iVar1 + 100)) {
      *(undefined4 *)(iVar1 + 0x68) = 0xffff8ad0;
      goto LAB_c06523a2;
    }
    if ((*(int *)(iVar1 + 0x60) != 0) &&
       (-1 < (2 << (*(uint *)(iVar1 + 100) & 0xff)) + *(int *)(iVar1 + 0x68) + 30000))
    goto LAB_c06523a2;
  }
  iVar2 = *(int *)(uVar3 + 100);
  if (*(int *)(uVar3 + 100) == 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98) + 0x10);
  }
  __icmp_send(param_1,5,1,iVar2,param_1 + 0x1c);
  *(undefined4 *)(iVar1 + 0x68) = 0xffff8ad0;
  *(int *)(iVar1 + 100) = *(int *)(iVar1 + 100) + 1;
LAB_c06523a2:
  inet_putpeer(iVar1);
  return;
}
