// 功能：BPF 辅助函数 bpf_skb_load_bytes：用 skb_copy_bits 从 skb 指定偏移读取指定长度到 BPF 缓冲，失败时清零目标并返回 -EFAULT，成功返回 0。
// 名称：bpf_skb_load_bytes
// 地址：0xc0638918
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8
bpf_skb_load_bytes(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,void *param_5,
                  undefined4 param_6,size_t param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  void *__src;

  if (param_3 < 0x10000) {
    if ((int)((*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58)) - param_3) < (int)param_7) {
      if (param_1 != 0) {
        iVar1 = skb_copy_bits(param_1,param_3,param_5,param_7);
        if (param_5 != (void *)0x0 && -1 < iVar1) goto LAB_c0638948;
      }
    }
    else {
      __src = (void *)(*(int *)(param_1 + 0xa8) + param_3);
      if (__src != (void *)0x0) {
        if (param_5 != __src) {
          mmiocpy(param_5,__src,param_7);
          uVar2 = 0;
          uVar3 = 0;
          goto LAB_c063894c;
        }
LAB_c0638948:
        uVar2 = 0;
        uVar3 = 0;
        goto LAB_c063894c;
      }
    }
  }
  uVar2 = 0xfffffff2;
  uVar3 = 0xffffffff;
  if (param_7 != 0) {
    __memzero(param_5,param_7);
    return 0xfffffffffffffff2;
  }
LAB_c063894c:
  return CONCAT44(uVar3,uVar2);
}
