// 功能：功能未能确认；可见对 udp_get_idx 的调用。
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
