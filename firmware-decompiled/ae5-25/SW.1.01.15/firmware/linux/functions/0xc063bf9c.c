// 功能：校验 fib 规则消息的属性：若 dst_len 非 0 需携带长度匹配的 dst 属性且不超地址位数；若 src_len 非 0 需携带匹配的 src 属性；不满足返回 -EINVAL。
// 名称：validate_rulemsg
// 地址：0xc063bf9c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 validate_rulemsg(int param_1,int param_2,int param_3)

{
  if ((*(byte *)(param_1 + 2) == 0) ||
     (((*(ushort **)(param_2 + 8) != (ushort *)0x0 &&
       ((int)(uint)*(byte *)(param_1 + 2) <= *(int *)(param_3 + 0x10) * 8)) &&
      (*(int *)(param_3 + 0x10) == **(ushort **)(param_2 + 8) - 4)))) {
    if (*(byte *)(param_1 + 1) == 0) {
      return 0;
    }
    if ((*(ushort **)(param_2 + 4) != (ushort *)0x0) &&
       ((int)(uint)*(byte *)(param_1 + 1) <= *(int *)(param_3 + 0x10) * 8)) {
      if (*(int *)(param_3 + 0x10) == **(ushort **)(param_2 + 4) - 4) {
        return 0;
      }
      return 0xffffffea;
    }
  }
  return 0xffffffea;
}
