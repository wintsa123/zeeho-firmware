// 功能：读取 TLS 处理器协商得到的 ALPN 协议字符串
// 名称：aws_tls_handler_protocol
// 地址：0x46a248
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_tls_handler_protocol(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;

  iVar3 = *(int *)(param_2 + 0xc);
  uVar1 = *(undefined4 *)(iVar3 + 0x98);
  uVar2 = *(undefined4 *)(iVar3 + 0x9c);
  uVar4 = *(undefined4 *)(iVar3 + 0xa0);
  *param_1 = *(undefined4 *)(iVar3 + 0x94);
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar4;
  return param_1;
}
