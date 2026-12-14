// 功能：HTB 类引用计数释放：递减类对象 +0x58 处引用计数，归零时调用 htb_destroy_class 释放子 qdisc、过滤器与估算器并回收内存。
// 名称：htb_put
// 地址：0xc064423c
// 组件：Linux
// 反编译器：Ghidra 12.2

void htb_put(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + 0x58) + -1;
  *(int *)(param_2 + 0x58) = iVar1;
  if (iVar1 == 0) {
    htb_destroy_class_constprop_0(param_2);
    return;
  }
  return;
}
