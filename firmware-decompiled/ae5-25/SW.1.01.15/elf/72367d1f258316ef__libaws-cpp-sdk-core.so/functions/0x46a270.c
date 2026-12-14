// 功能：读取 TLS 处理器协商得到的服务器名称
// 名称：aws_tls_handler_server_name
// 地址：0x46a270
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_tls_handler_server_name(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;

  iVar3 = *(int *)(param_2 + 0xc);
  uVar1 = *(undefined4 *)(iVar3 + 0xa8);
  uVar2 = *(undefined4 *)(iVar3 + 0xac);
  uVar4 = *(undefined4 *)(iVar3 + 0xb0);
  *param_1 = *(undefined4 *)(iVar3 + 0xa4);
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar4;
  return param_1;
}
