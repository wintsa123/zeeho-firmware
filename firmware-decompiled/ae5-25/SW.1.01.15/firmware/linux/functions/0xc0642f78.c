// 功能：遍历 HTB qdisc 的类哈希表：按 hash 桶扫描类链表，对每个类调用游标回调 arg->fn，回调返回负值时置 arg->stop 并提前结束。
// 名称：htb_walk
// 地址：0xc0642f78
// 组件：Linux
// 反编译器：Ghidra 12.2

void htb_walk(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  if (*param_2 == 0) {
    uVar1 = *(uint *)(param_1 + 0xc4);
    uVar4 = 0;
    if (uVar1 != 0) {
      do {
        iVar3 = *(int *)(*(int *)(param_1 + 0xc0) + uVar4 * 4);
        if ((iVar3 != 0) && (iVar3 = iVar3 + -4, iVar3 != 0)) {
          do {
            iVar2 = param_2[2];
            if (param_2[1] <= iVar2) {
              iVar2 = (*(code *)param_2[3])(param_1,iVar3,param_2);
              if (iVar2 < 0) {
                *param_2 = 1;
                return;
              }
              iVar2 = param_2[2];
            }
            param_2[2] = iVar2 + 1;
          } while ((*(int *)(iVar3 + 4) != 0) && (iVar3 = *(int *)(iVar3 + 4) + -4, iVar3 != 0));
          uVar1 = *(uint *)(param_1 + 0xc4);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar1);
    }
  }
  return;
}
