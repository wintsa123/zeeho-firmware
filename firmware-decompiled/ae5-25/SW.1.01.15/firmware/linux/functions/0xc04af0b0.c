// 功能：功能未能确认；可见对 open_related_ns 的调用。
// 名称：ns_ioctl
// 地址：0xc04af0b0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ns_ioctl(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x120);
  if (param_2 == 0xb701) {
    uVar2 = open_related_ns(iVar1,0xc04aeec9);
    return uVar2;
  }
  if (param_2 != 0xb702) {
    return 0xffffffe7;
  }
  if (*(int *)(*(int *)(iVar1 + 4) + 0x18) == 0) {
    return 0xffffffea;
  }
  uVar2 = open_related_ns();
  return uVar2;
}
