// 功能：功能未能确认；可见将 0 写入 param_2 偏移 4 处的操作。
// 名称：sock_common_recvmsg
// 地址：0xc0617f38
// 组件：Linux
// 反编译器：Ghidra 12.2

void sock_common_recvmsg(int param_1,int param_2)

{
  int iVar1;

  iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0x14) + 0x20) + 0x2c))();
  if (-1 < iVar1) {
    *(undefined4 *)(param_2 + 4) = 0;
  }
  return;
}
