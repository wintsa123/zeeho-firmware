// 功能：功能未能确认；函数体调用了 FUN_004344cc。
// 名称：aws_http_connection_new_http2_server
// 地址：0x4349fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_http_connection_new_http2_server(undefined4 param_1,undefined1 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_004344cc(param_1,param_2,param_3,1);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    *(int *)(iVar1 + 0x3c) = iVar1 + 0x30;
  }
  return iVar1;
}
