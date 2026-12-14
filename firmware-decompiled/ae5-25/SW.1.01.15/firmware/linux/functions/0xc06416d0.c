// 功能：销毁整个动作哈希表：遍历所有桶的链表对每个动作调用 __tcf_hash_release 减少引用，释放成功时 module_put 对应模块，若遇到忙引用则中止；最后 kfree 哈希桶数组。
// 名称：tcf_hashinfo_destroy
// 地址：0xc06416d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcf_hashinfo_destroy(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  iVar3 = param_2[1];
  if (iVar3 == -1) {
    iVar4 = *param_2;
    piVar2 = param_2;
  }
  else {
    iVar4 = *param_2;
    piVar5 = (int *)0x0;
    do {
      iVar1 = *(int *)(iVar4 + (int)piVar5 * 4);
      if ((iVar1 != 0) && (iVar1 = iVar1 + -0x18, iVar1 != 0)) {
        do {
          iVar4 = *(int *)(iVar1 + 0x18);
          iVar3 = __tcf_hash_release(iVar1,0,1);
          if (iVar3 == 1) {
            module_put(*(undefined4 *)(param_1 + 0x20));
          }
          else if (iVar3 < 0) {
            return;
          }
        } while ((iVar4 != 0) && (iVar1 = iVar4 + -0x18, iVar1 != 0));
        iVar4 = *param_2;
        iVar3 = param_2[1];
      }
      piVar5 = (int *)((int)piVar5 + 1);
      piVar2 = (int *)(iVar3 + 1U);
    } while (piVar5 < (int *)(iVar3 + 1U));
  }
  kfree(iVar4,piVar2,iVar3,param_4);
  return;
}
