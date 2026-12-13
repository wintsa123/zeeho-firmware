// 功能：功能未能确认；可见对 __seq_open_private 的调用。
// 名称：seq_open_net
// 地址：0xc04cb8cc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 seq_open_net(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(*(int *)(*(int *)(param_1 + -0x1c) + 0x28) + 0x3c) == 0) {
    return 0xfffffffa;
  }
  iVar1 = __seq_open_private(param_2,param_3,param_4);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
