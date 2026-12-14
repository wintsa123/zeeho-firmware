// 功能：为 socket 补充页分片：以 32 字节对齐调用 skb_page_frag_refill，失败时触发协议内存压力回调并降低 sk_sndbuf 下限。
// 名称：sk_page_frag_refill
// 地址：0xc061913c
// 组件：Linux
// 反编译器：Ghidra 12.2

int sk_page_frag_refill(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;

  iVar1 = skb_page_frag_refill(0x20,param_2,*(undefined4 *)(param_1 + 0xe8),param_4,param_4);
  if (iVar1 == 0) {
    pcVar3 = *(code **)(*(int *)(param_1 + 0x20) + 0x58);
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)(param_1);
    }
    if (-1 < (int)((uint)*(byte *)(param_1 + 0xe0) << 0x1b)) {
      uVar2 = *(int *)(param_1 + 0xe4) >> 1;
      uVar4 = *(uint *)(param_1 + 0xd0);
      if ((int)uVar2 <= (int)*(uint *)(param_1 + 0xd0)) {
        uVar4 = uVar2;
      }
      if (uVar4 < 0x1180) {
        uVar4 = 0x1180;
      }
      *(uint *)(param_1 + 0xd0) = uVar4;
    }
  }
  return iVar1;
}
