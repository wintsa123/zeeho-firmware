// 功能：批量填充 FDB 条目消息：遍历 skb 中待输出的 fdb 条目数组，对每个条目调用 nlmsg_populate_fdb_fill 生成 netlink 消息，直到不需要更多或填满。
// 名称：nlmsg_populate_fdb
// 地址：0xc06355b4
// 组件：Linux
// 反编译器：Ghidra 12.2

int nlmsg_populate_fdb(undefined4 param_1,int *param_2,undefined4 param_3,int *param_4,int *param_5)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;

  uVar1 = *(undefined4 *)(param_2[1] + 8);
  piVar2 = (int *)*param_5;
  uVar3 = *(undefined4 *)(*param_2 + 0x24);
  if (param_5 != piVar2) {
    iVar4 = *param_4;
    do {
      if (param_2[0xc] <= iVar4) {
        iVar4 = nlmsg_populate_fdb_fill_constprop_0
                          (param_1,param_3,piVar2 + 2,0,uVar3,uVar1,0x1c,2,0x80);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = *param_4;
      }
      iVar4 = iVar4 + 1;
      *param_4 = iVar4;
      piVar2 = (int *)*piVar2;
    } while (param_5 != piVar2);
  }
  return 0;
}
