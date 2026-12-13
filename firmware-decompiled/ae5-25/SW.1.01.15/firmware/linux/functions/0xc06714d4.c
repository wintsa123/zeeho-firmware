// 功能：功能未能确认；可见对 seq_open_net 的调用。
// 名称：raw_seq_open
// 地址：0xc06714d4
// 组件：Linux
// 反编译器：Ghidra 12.2

int raw_seq_open(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int extraout_r3;
  int iVar2;
  bool bVar3;

  iVar1 = seq_open_net(param_1,param_2,param_4,8,param_4);
  bVar3 = -1 < iVar1;
  iVar2 = extraout_r3;
  if (bVar3) {
    iVar1 = 0;
    iVar2 = *(int *)(*(int *)(param_2 + 0x78) + 0x48);
  }
  if (bVar3) {
    *(undefined4 *)(iVar2 + 4) = param_3;
  }
  return iVar1;
}
