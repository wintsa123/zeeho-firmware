// 功能：遍历 netfilter 钩子链表并执行各钩子回调：跳过优先级不满足条件的项，调用 hook(priv, skb, state, ...)；返回 NF_ACCEPT(1) 继续下一个钩子，NF_REPEAT(4) 重跑当前钩子，其他裁决立即返回，链尾返回 1。
// 名称：nf_iterate
// 地址：0xc0649e9c
// 组件：Linux
// 反编译器：Ghidra 12.2

int nf_iterate(undefined4 param_1,int param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)*param_3;
  do {
    if (piVar1 == (int *)0x0) {
      return 1;
    }
    if (*(int *)(param_2 + 4) <= piVar1[8]) {
      while( true ) {
        iVar2 = *param_3;
        iVar2 = (**(code **)(iVar2 + 0xc))
                          (*(undefined4 *)(iVar2 + 0x14),param_1,param_2,iVar2,param_4);
        if (iVar2 == 1) break;
        if (iVar2 != 4) {
          return iVar2;
        }
      }
      piVar1 = (int *)*param_3;
    }
    piVar1 = (int *)*piVar1;
    *param_3 = (int)piVar1;
  } while( true );
}
