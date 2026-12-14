// 功能：转储设备根 qdisc 及其散列表中所有 qdisc 的类别：先处理根 qdisc，再遍历 16 个 qdisc 散列桶中的 qdisc 并逐个调用类别转储函数，出错返回 -1。
// 名称：tc_dump_tclass_root
// 地址：0xc063f308
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
tc_dump_tclass_root(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  if (param_1 != 0) {
    iVar1 = tc_dump_tclass_qdisc();
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    iVar1 = **(int **)(param_1 + 0x2c);
    if (iVar1 != 0) {
      iVar3 = 0;
      while( true ) {
        for (piVar2 = *(int **)(iVar1 + (iVar3 + 0x8e) * 4);
            (piVar2 != (int *)0x0 && (piVar2 + -6 != (int *)0x0)); piVar2 = (int *)*piVar2) {
          iVar1 = tc_dump_tclass_qdisc(piVar2 + -6,param_2,param_3,param_4,param_5,param_6);
          if (iVar1 < 0) {
            return 0xffffffff;
          }
        }
        iVar3 = iVar3 + 1;
        if (iVar3 == 0x10) break;
        iVar1 = **(int **)(param_1 + 0x2c);
      }
    }
  }
  return 0;
}
