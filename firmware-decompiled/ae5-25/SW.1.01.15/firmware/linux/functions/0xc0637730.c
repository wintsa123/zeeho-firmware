// 功能：BPF 辅助函数 bpf_skb_copy：从 skb 的 offset 处拷贝 len 字节到目标缓冲；线性区内直接 memcpy，否则用 skb_copy_bits 跨片段复制，失败返回错误长度/0。
// 名称：bpf_skb_copy
// 地址：0xc0637730
// 组件：Linux
// 反编译器：Ghidra 12.2

size_t bpf_skb_copy(void *param_1,int param_2,int param_3,size_t param_4)

{
  int iVar1;
  void *__src;

  if ((*(int *)(param_2 + 0x54) - *(int *)(param_2 + 0x58)) - param_3 < (int)param_4) {
    if (((param_2 == 0) ||
        (iVar1 = skb_copy_bits(param_2,param_3,param_1,param_4,param_4), iVar1 < 0)) ||
       (param_1 == (void *)0x0)) {
      return param_4;
    }
  }
  else {
    __src = (void *)(*(int *)(param_2 + 0xa8) + param_3);
    if (__src == (void *)0x0) {
      return param_4;
    }
    if (param_1 != __src) {
      mmiocpy(param_1,__src,param_4);
      return 0;
    }
  }
  return 0;
}
