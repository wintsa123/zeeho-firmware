// 功能：把请求从调度器红黑树删除：若节点未在树中触发陷阱，否则调用 rb_erase 并重新初始化节点为自环，便于请求复用时再次插入。
// 名称：elv_rb_del
// 地址：0xc051947c
// 组件：Linux
// 反编译器：Ghidra 12.2

void elv_rb_del(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;

  iVar2 = param_2 + 0x50;
  if (*(int *)(param_2 + 0x50) == iVar2) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0519496);
    (*pcVar1)();
  }
  rb_erase(iVar2,param_1,param_3,*(int *)(param_2 + 0x50),param_4);
  *(int *)(param_2 + 0x50) = iVar2;
  return;
}
