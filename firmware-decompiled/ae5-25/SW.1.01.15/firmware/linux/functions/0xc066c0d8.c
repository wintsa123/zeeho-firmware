// 功能：打开 /proc/net/tcp 序列文件：为 seq_file 绑定 TCP 的 seq_afinfo 与网络命名空间上下文。
// 名称：tcp_seq_open
// 地址：0xc066c0d8
// 组件：Linux
// 反编译器：Ghidra 12.2

int tcp_seq_open(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = PDE_DATA();
  iVar2 = seq_open_net(param_1,param_2,iVar1 + 0xc,0x28);
  if (-1 < iVar2) {
    iVar2 = 0;
    puVar3 = *(undefined2 **)(*(int *)(param_2 + 0x78) + 0x48);
    *puVar3 = *(undefined2 *)(iVar1 + 4);
    *(undefined4 *)(puVar3 + 0x10) = 0;
    *(undefined4 *)(puVar3 + 0x12) = 0;
  }
  return iVar2;
}
