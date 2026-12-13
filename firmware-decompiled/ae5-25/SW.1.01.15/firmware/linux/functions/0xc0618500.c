// 功能：功能未能确认；可见对 dst_release 的调用。
// 名称：__sk_dst_check
// 地址：0xc0618500
// 组件：Linux
// 反编译器：Ghidra 12.2

int __sk_dst_check(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xc4);
  if (((iVar2 != 0) && (*(short *)(iVar2 + 0x36) != 0)) &&
     (iVar1 = (**(code **)(*(int *)(iVar2 + 0x10) + 0xc))(iVar2), iVar1 == 0)) {
    *(undefined4 *)(param_1 + 0xc4) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
    dst_release(iVar2);
    iVar2 = 0;
  }
  return iVar2;
}
