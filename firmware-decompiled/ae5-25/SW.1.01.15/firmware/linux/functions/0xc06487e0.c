// 功能：在 skb 中预留并填写 generic netlink 消息头：校验尾部空间或非线性限制，调用 __nlmsg_put 写 nlmsghdr，再写 genlmsghdr 的 cmd、version 与 reserved 字段，返回负载起始指针。
// 名称：genlmsg_put
// 地址：0xc06487e0
// 组件：Linux
// 反编译器：Ghidra 12.2

int genlmsg_put(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
               undefined1 param_6)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(param_1 + 0x58) == 0) {
    if (*(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c) <
        (int)(*(int *)(param_4 + 4) + 0x17U & 0xfffffffc)) {
      return 0;
    }
  }
  else if (0 < (int)(*(int *)(param_4 + 4) + 0x17U & 0xfffffffc)) {
    return 0;
  }
  iVar1 = __nlmsg_put();
  if (iVar1 == 0) {
    return 0;
  }
  *(undefined1 *)(iVar1 + 0x10) = param_6;
  uVar2 = *(undefined4 *)(param_4 + 0x18);
  *(undefined2 *)(iVar1 + 0x12) = 0;
  *(char *)(iVar1 + 0x11) = (char)uVar2;
  return iVar1 + 0x14;
}
