// 功能：把数据写入 64 位对齐的 netlink 属性：调用 __nla_reserve 预留空间后用 mmiocpy 复制负载。
// 名称：__nla_put_64bit
// 地址：0xc05445d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void __nla_put_64bit(undefined4 param_1,undefined4 param_2,size_t param_3,void *param_4)

{
  int iVar1;

  iVar1 = __nla_reserve();
  mmiocpy((void *)(iVar1 + 4),param_4,param_3);
  return;
}
