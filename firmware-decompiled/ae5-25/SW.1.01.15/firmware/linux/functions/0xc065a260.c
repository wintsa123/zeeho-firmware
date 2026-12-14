// 功能：将 TIME_WAIT 套接字加入 ehash 与绑定桶：获取桶锁，更新状态与计数，原子地插入 ehash 链表并挂到绑定桶。
// 名称：__inet_twsk_hashdance
// 地址：0xc065a260
// 组件：Linux
// 反编译器：Ghidra 12.2

void __inet_twsk_hashdance(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_98 [128];

  iVar5 = *param_3;
  uVar4 = *(uint *)(param_2 + 8) & param_3[2];
  *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) + 0x200;
  iVar2 = *(int *)(param_2 + 0x288);
  *(int *)(param_1 + 0x94) = iVar2;
  if (iVar2 == 0) {
    warn_slowpath_null("net/ipv4/inet_timewait_sock.c",0x75);
    iVar2 = *(int *)(param_1 + 0x94);
  }
  iVar1 = *(int *)(iVar2 + 0x14);
  *(int *)(param_1 + 0x18) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = param_1 + 0x18;
  }
  *(int *)(iVar2 + 0x14) = param_1 + 0x18;
  *(int **)(param_1 + 0x1c) = (int *)(iVar2 + 0x14);
  *(undefined4 *)(param_1 + 100) = 4;
  iVar2 = *(int *)(iVar5 + uVar4 * 4);
  *(uint *)(param_1 + 0x58) = iVar5 + uVar4 * 4;
  *(int *)(param_1 + 0x54) = iVar2;
  *(int *)(iVar5 + uVar4 * 4) = param_1 + 0x54;
  if (-1 < iVar2 << 0x1f) {
    *(int *)(iVar2 + 4) = param_1 + 0x54;
  }
  piVar3 = *(int **)(param_2 + 0x58);
  if (piVar3 != (int *)0x0) {
    iVar2 = *(int *)(param_2 + 0x54);
    *piVar3 = iVar2;
    if (-1 < iVar2 << 0x1f) {
      *(int **)(iVar2 + 4) = piVar3;
    }
    *(undefined4 *)(param_2 + 0x58) = 0;
    sock_prot_inuse_add(&DAT_c082e2c8,*(undefined4 *)(param_2 + 0x20),0xffffffff);
  }
  __local_bh_enable_ip(0xc065a2e2,0x200);
  return;
}
