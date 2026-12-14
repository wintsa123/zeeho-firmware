// 功能：UDP /proc 序列起始定位：将遍历状态中的桶位标记初始化为 0x10000，pos 为 0 时返回哨兵位置 1，否则以 pos-1 调用 udp_get_idx 查找目标套接字。
// 名称：udp_seq_start
// 地址：0xc06721e0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 udp_seq_start(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;

  *(undefined4 *)(*(int *)(param_1 + 0x48) + 4) = 0x10000;
  iVar2 = *param_2;
  if (iVar2 == 0 && param_2[1] == 0) {
    return 1;
  }
  uVar1 = udp_get_idx(param_1,param_2,iVar2 + -1,param_2[1] + -1 + (uint)(iVar2 != 0));
  return uVar1;
}
