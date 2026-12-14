// 功能：/proc/net/ptype 序列的 start 回调：位置 0 返回 1 作为表头标记，否则用 ptype_get_idx 按前一个位置查找 packet_type 条目。
// 名称：ptype_seq_start
// 地址：0xc063bbfc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ptype_seq_start(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *param_2;
  if (iVar2 == 0 && param_2[1] == 0) {
    return 1;
  }
  uVar1 = ptype_get_idx(iVar2 + -1,param_2[1] + -1 + (uint)(iVar2 != 0));
  return uVar1;
}
