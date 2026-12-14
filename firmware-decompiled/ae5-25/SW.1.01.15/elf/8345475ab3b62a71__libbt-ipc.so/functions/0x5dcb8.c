// 功能：读取本地公共蓝牙地址，复制 HCI 栈上下文 +0x30 的 6 字节到输出。
// 名称：lib_gap_get_local_addr
// 地址：0x5dcb8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_gap_get_local_addr(undefined4 *param_1)

{
  int iVar1;

  iVar1 = DAT_00159b68;
  *param_1 = *(undefined4 *)(DAT_00159b68 + 0x30);
  *(undefined2 *)(param_1 + 1) = *(undefined2 *)(iVar1 + 0x34);
  return;
}
