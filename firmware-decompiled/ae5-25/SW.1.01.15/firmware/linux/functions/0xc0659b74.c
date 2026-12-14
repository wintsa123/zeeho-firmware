// 功能：按套接字地址族选择哈希实现：IPv6 调用 inet6_ehashfn，IPv4 调用 inet_ehashfn，返回 ehash 桶索引。
// 名称：sk_ehashfn
// 地址：0xc0659b74
// 组件：Linux
// 反编译器：Ghidra 12.2

void sk_ehashfn(undefined4 *param_1)

{
  if ((*(short *)(param_1 + 4) == 10) &&
     (param_1[0xb] != -0x10000 || (param_1[10] != 0 || param_1[9] != 0))) {
    inet6_ehashfn(&DAT_c082e2c8,param_1 + 0xd,*(undefined2 *)((int)param_1 + 0xe),param_1 + 9,
                  *(undefined2 *)(param_1 + 3));
    return;
  }
  inet_ehashfn(&DAT_c082e2c8,param_1[1],*(undefined2 *)((int)param_1 + 0xe),*param_1,
               *(undefined2 *)(param_1 + 3));
  return;
}
