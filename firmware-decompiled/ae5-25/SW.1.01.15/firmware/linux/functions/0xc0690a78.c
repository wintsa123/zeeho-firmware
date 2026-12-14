// 功能：提取输出内层头信息：按 SA 模式/协议选择 afinfo 的 extract_output 回调写入 skb 内部头。
// 名称：xfrm_inner_extract_output
// 地址：0xc0690a78
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm_inner_extract_output(int param_1,int param_2)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;

  if (*(short *)(param_1 + 0x5c) == 0) {
    sVar1 = **(short **)((*(uint *)(param_2 + 0x48) & 0xfffffffe) + 0x10);
    if (sVar1 == 2) {
      if (*(short *)(param_1 + 0x9a) != 2) {
        iVar3 = *(int *)(param_1 + 0x1e8);
        goto LAB_c0690a94;
      }
    }
    else if ((sVar1 != 10) || (*(short *)(param_1 + 0x9a) != 10)) {
      iVar3 = *(int *)(param_1 + 0x1e8);
      goto LAB_c0690a94;
    }
  }
  iVar3 = *(int *)(param_1 + 0x1e4);
LAB_c0690a94:
  if (iVar3 == 0) {
    return 0xffffff9f;
  }
                    /* WARNING: Could not recover jumptable at 0xc0690a9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*(int *)(iVar3 + 0x10) + 0x444))();
  return uVar2;
}
