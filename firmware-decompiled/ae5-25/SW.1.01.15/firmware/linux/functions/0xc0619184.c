// 功能：在 backlog 上下文接收 skb：保存当前线程标志，置位 0x800 后调用 sk_backlog_rcv 处理 skb，完成后恢复原标志。
// 名称：__sk_backlog_rcv
// 地址：0xc0619184
// 组件：Linux
// 反编译器：Ghidra 12.2

void __sk_backlog_rcv(int param_1)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_90 [128];

  iVar2 = *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc);
  uVar3 = *(uint *)(iVar2 + 0xc);
  if (-1 < *(int *)(param_1 + 0x50) << 0x10) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc06191be);
    (*pcVar1)();
  }
  *(uint *)(iVar2 + 0xc) = uVar3 | 0x800;
  (**(code **)(param_1 + 0x1b4))();
  iVar2 = *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc);
  *(uint *)(iVar2 + 0xc) = *(uint *)(iVar2 + 0xc) & 0xfffff7ff | uVar3 & 0x800;
  return;
}
