// 功能：判断字符串是否可作为 S3 虚拟主机桶名：同时检查 IPv4/IPv6 排除规则；入参 param_1、param_2、param_3，返回单字节标志/状态。
// 名称：FUN_00552a88
// 地址：0x552a88
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_00552a88(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined1 uVar2;

  iVar1 = aws_is_ipv4(param_1,param_2);
  if ((iVar1 == 0) && (iVar1 = aws_is_ipv6(param_1,param_2,param_3), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
