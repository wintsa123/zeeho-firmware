// 功能：xfrm4本地错误处理：调用ip_local_error向发送方socket报告错误。
// 名称：xfrm4_local_error
// 地址：0xc0689630
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm4_local_error(int param_1,undefined4 param_2)

{
  ushort uVar1;

  if ((int)((uint)*(byte *)(param_1 + 0x66) << 0x1f) < 0) {
    uVar1 = *(ushort *)(param_1 + 0x90);
  }
  else {
    uVar1 = *(ushort *)(param_1 + 0x98);
  }
  ip_local_error(*(int *)(param_1 + 0x10),0x5a,
                 *(undefined4 *)(*(int *)(param_1 + 0xa4) + (uint)uVar1 + 0x10),
                 *(undefined2 *)(*(int *)(param_1 + 0x10) + 0xc),param_2);
  return;
}
