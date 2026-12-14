// 功能：打开 /proc/net/ip_tables_targets：调用 __seq_open_private 使用 xt_target_seq_ops 分配 0xc 字节私有区，并把 PDE_DATA 中的协议族号写入私有区偏移 9。
// 名称：xt_target_open
// 地址：0xc064dacc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
xt_target_open(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;

  iVar2 = __seq_open_private(param_2,&PTR_xt_target_seq_start_1_c06f95c0,0xc,param_4,param_4);
  if (iVar2 == 0) {
    return 0xfffffff4;
  }
  uVar1 = PDE_DATA(param_1);
  *(undefined1 *)(iVar2 + 9) = uVar1;
  return 0;
}
