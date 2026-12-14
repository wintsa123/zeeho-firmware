// 功能：遍历 assoc_array 子树中的叶对象并调用迭代回调：按节点 shortcut 长度向下，遇叶子调用 fn(obj,index,data)，回调返回非 0 时提前结束。
// 名称：assoc_array_subtree_iterate
// 地址：0xc053ec18
// 组件：Linux
// 反编译器：Ghidra 12.2

int assoc_array_subtree_iterate(uint param_1,uint param_2,code *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  bool bVar6;

  do {
    bVar6 = (int)(param_1 << 0x1e) < 0;
    iVar3 = 0;
    if (bVar6) {
      param_1 = param_1 & 0xfffffffc;
    }
    uVar5 = 0;
    if (bVar6) {
      param_1 = *(uint *)(param_1 + 0xc);
    }
    puVar4 = (uint *)(param_1 & 0xfffffffc);
    do {
      iVar1 = iVar3 + 2;
      iVar3 = iVar3 + 1;
      uVar2 = puVar4[iVar1];
      uVar5 = uVar5 | uVar2;
      if (((uVar2 != 0) && ((uVar2 & 1) == 0)) &&
         (iVar1 = (*param_3)(uVar2 & 0xfffffffe,param_4), iVar1 != 0)) {
        return iVar1;
      }
    } while (iVar3 != 0x10);
    if ((uVar5 & 1) == 0) goto LAB_c053ec72;
    iVar3 = 0;
    while( true ) {
      iVar1 = iVar3 + 2;
      iVar3 = iVar3 + 1;
      param_1 = puVar4[iVar1];
      if ((int)(param_1 << 0x1f) < 0) break;
      if (iVar3 == 0x10) {
LAB_c053ec72:
        do {
          uVar5 = *puVar4;
          uVar2 = (uint)(byte)puVar4[1];
          if (uVar5 == param_2) {
            return 0;
          }
          if ((uVar5 & 2) != 0) {
            puVar4 = (uint *)(uVar5 & 0xfffffffc);
            uVar5 = *puVar4;
            uVar2 = puVar4[1];
            if (param_2 == uVar5) {
              return 0;
            }
          }
          iVar3 = uVar2 + 1;
          puVar4 = (uint *)(uVar5 & 0xfffffffc);
        } while (0xf < iVar3);
      }
    }
  } while( true );
}
