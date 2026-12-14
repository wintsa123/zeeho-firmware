// 功能：处理设备 down 对 dst 的影响：调用协议 ops->ifdown 回调，若 dst 绑定该设备则把输入输出改为丢弃，或在带 force 参数时改挂到 loopback 设备并调整设备引用。
// 名称：dst_ifdown
// 地址：0xc062e9d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void dst_ifdown(int param_1,int param_2,int param_3)

{
  int iVar1;
  code *pcVar2;

  pcVar2 = *(code **)(*(int *)(param_1 + 0x10) + 0x20);
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)();
  }
  iVar1 = DAT_c082e38c;
  if (*(int *)(param_1 + 0xc) != param_2) {
    return;
  }
  if (param_3 == 0) {
    *(undefined4 *)(param_1 + 0x28) = 0xc062e3cd;
    *(undefined4 *)(param_1 + 0x2c) = 0xc062e3d9;
    return;
  }
  *(int *)(param_1 + 0xc) = DAT_c082e38c;
  disableIRQinterrupts();
  **(int **)(iVar1 + 0x29c) = **(int **)(iVar1 + 0x29c) + 1;
  disableIRQinterrupts();
  **(int **)(param_2 + 0x29c) = **(int **)(param_2 + 0x29c) + -1;
  return;
}
