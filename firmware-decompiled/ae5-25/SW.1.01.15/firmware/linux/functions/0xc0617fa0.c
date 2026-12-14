// 功能：判断 socket 所属网络命名空间内的权限：先检查关联文件的文件命名空间能力，再调用 ns_capable(net->user_ns, cap)。
// 名称：sk_ns_capable
// 地址：0xc0617fa0
// 组件：Linux
// 反编译器：Ghidra 12.2

void sk_ns_capable(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = file_ns_capable(*(undefined4 *)(*(int *)(param_1 + 0x184) + 0x10));
  if (iVar1 == 0) {
    return;
  }
  ns_capable(param_2,param_3);
  return;
}
