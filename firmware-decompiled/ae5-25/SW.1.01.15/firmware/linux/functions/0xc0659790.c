// 功能：功能未能确认；可见对 reuseport_detach_sock、sock_prot_inuse_add 的调用。
// 名称：inet_unhash
// 地址：0xc0659790
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_unhash(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_88 [128];

  if (*(int *)(param_1 + 0x58) == 0) {
    return;
  }
  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  if (*(int *)(param_1 + 0x1bc) != 0) {
    reuseport_detach_sock();
  }
  piVar2 = *(int **)(param_1 + 0x58);
  if (piVar2 != (int *)0x0) {
    iVar1 = *(int *)(param_1 + 0x54);
    *piVar2 = iVar1;
    if (-1 < iVar1 << 0x1f) {
      *(int **)(iVar1 + 4) = piVar2;
    }
    *(undefined4 *)(param_1 + 0x58) = 0;
    sock_prot_inuse_add(&DAT_c082e2c8,*(undefined4 *)(param_1 + 0x20),0xffffffff);
  }
  __local_bh_enable_ip(0xc06597d6,0x200);
  return;
}
