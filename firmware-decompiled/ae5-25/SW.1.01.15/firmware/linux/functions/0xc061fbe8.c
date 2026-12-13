// 功能：功能未能确认；可见对 __alloc_page_frag、__build_skb 的调用。
// 名称：__napi_alloc_skb
// 地址：0xc061fbe8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc061fc64) */

int __napi_alloc_skb(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  if ((param_2 + 0x42U < 0xf41) && ((param_3 & 0x400001) == 0)) {
    uVar3 = param_2 + 0x141U & 0xffffffc0;
    iVar2 = __alloc_page_frag(&DAT_c082e1b0,uVar3,param_3,param_2 + 0x141U,param_4);
    if (iVar2 == 0) {
      return 0;
    }
    iVar1 = __build_skb(iVar2,uVar3);
    if (iVar1 == 0) {
      __free_page_frag(iVar2);
      return 0;
    }
    *(byte *)(iVar1 + 0x62) = *(byte *)(iVar1 + 0x62) | 0x20;
  }
  else {
    iVar1 = __alloc_skb(param_2 + 0x42U,param_3,2,0xffffffff);
    if (iVar1 == 0) {
      return 0;
    }
  }
  *(int *)(iVar1 + 0xa8) = *(int *)(iVar1 + 0xa8) + 0x42;
  *(int *)(iVar1 + 0x9c) = *(int *)(iVar1 + 0x9c) + 0x42;
  *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(param_1 + 0x18);
  return iVar1;
}
