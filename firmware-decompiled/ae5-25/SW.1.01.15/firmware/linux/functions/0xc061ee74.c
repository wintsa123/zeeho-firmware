// 功能：复制 skb 并按参数调整新 skb 的头尾空间：分配 newheadroom/newtailroom 的新缓冲区，复制全部数据并调用 skb_headers_offset_update 更新偏移。
// 名称：skb_copy_expand
// 地址：0xc061ee74
// 组件：Linux
// 反编译器：Ghidra 12.2

int skb_copy_expand(int param_1,int param_2,int param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int extraout_r12;
  int iVar6;

  if (*(char *)(param_1 + 0x62) < '\0') {
    uVar4 = 2;
  }
  else {
    uVar4 = 0;
  }
  iVar3 = __alloc_skb(*(int *)(param_1 + 0x54) + param_3 + param_2,param_4,uVar4,0xffffffff);
  iVar5 = *(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa4);
  if (iVar3 != 0) {
    *(int *)(iVar3 + 0xa8) = *(int *)(iVar3 + 0xa8) + param_2;
    *(int *)(iVar3 + 0x9c) = *(int *)(iVar3 + 0x9c) + param_2;
    skb_put(iVar3,*(undefined4 *)(param_1 + 0x54));
    iVar6 = extraout_r12;
    if (iVar5 < param_2) {
      iVar6 = param_2 - iVar5;
    }
    iVar2 = iVar5;
    if (param_2 <= iVar5) {
      iVar6 = 0;
      iVar2 = param_2;
    }
    iVar6 = skb_copy_bits(param_1,-iVar2,*(int *)(iVar3 + 0xa4) + iVar6,
                          *(int *)(param_1 + 0x54) + iVar2);
    if (iVar6 != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc061eefe);
      (*pcVar1)();
    }
    copy_skb_header(iVar3,param_1);
    skb_headers_offset_update(iVar3,param_2 - iVar5);
  }
  return iVar3;
}
