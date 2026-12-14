// 功能：nsfs ioctl 实现：NS_GET_USERNS(0xb701) 调 open_related_ns(ns, 0xc04aeec9) 打开属主用户命名空间；NS_GET_PARENT(0xb702) 先检查 ns->ops->parent? (ns+4→ops+0x18) 是否存在，缺失返回 -EINVAL，存在则调用 open_related_ns 打开父命名空间；其他命令返回 -ENOTTY。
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
