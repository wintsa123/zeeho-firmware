// 功能：功能未能确认。
// 名称：nlmsg_set_creds
// 地址：0x1be00
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nlmsg_set_creds(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = param_2[2];
  uVar2 = param_2[1];
  *(undefined4 *)(param_1 + 0x20) = *param_2;
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 1;
  return;
}
