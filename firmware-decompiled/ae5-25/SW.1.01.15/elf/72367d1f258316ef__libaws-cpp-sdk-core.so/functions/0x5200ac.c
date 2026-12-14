// 功能：判断 SNI 配置/发送条件是否满足：查询连接配置中的服务器名并返回布尔；入参 param_1，返回单字节标志/状态。
// 名称：FUN_005200ac
// 地址：0x5200ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_005200ac(undefined4 param_1)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 local_c;

  local_c = 0;
  iVar1 = FUN_0049f7a4(param_1,&local_c);
  if ((iVar1 == 0) && (iVar1 = FUN_004d4f70(local_c), iVar1 != 0)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
