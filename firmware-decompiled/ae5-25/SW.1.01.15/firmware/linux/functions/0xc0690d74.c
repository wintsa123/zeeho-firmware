// 功能：功能未能确认；可见对 skb_checksum_help、xfrm_output_resume 的调用。
// 名称：xfrm_output
// 地址：0xc0690d74
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * xfrm_output(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  if (*(short *)(*(int *)(param_2 + 0xa0) + 2) == 0) {
    if (((*(byte *)(param_2 + 0x65) & 3) != 3) ||
       (puVar2 = (undefined4 *)skb_checksum_help(param_2), puVar2 == (undefined4 *)0x0)) {
      puVar1 = (undefined4 *)xfrm_output_resume(param_2,1);
      return puVar1;
    }
    kfree_skb(param_2);
  }
  else {
    puVar1 = (undefined4 *)__skb_gso_segment(param_2,1,0,0,1);
    kfree_skb(param_2);
    puVar2 = puVar1;
    if (puVar1 < (undefined4 *)0xfffff001) {
      if (puVar1 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)&DAT_ffffffea;
      }
      else {
        do {
          puVar3 = (undefined4 *)*puVar1;
          *puVar1 = 0;
          puVar1 = (undefined4 *)xfrm_output_resume(puVar1,1);
          if (puVar1 != (undefined4 *)0x0) {
            kfree_skb_list(puVar3);
            return puVar1;
          }
          puVar1 = puVar3;
          puVar2 = (undefined4 *)0x0;
        } while (puVar3 != (undefined4 *)0x0);
      }
    }
  }
  return puVar2;
}
