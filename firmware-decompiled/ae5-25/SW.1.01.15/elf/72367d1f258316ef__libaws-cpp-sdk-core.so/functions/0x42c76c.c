// 功能：创建 HTTP/1.1 客户端连接：以客户端角色调用 FUN_0042c47c 初始化，成功后在连接 offset 0x38 填入客户端回调入口
// 名称：aws_http_connection_new_http1_1_client
// 地址：0x42c76c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_http_connection_new_http1_1_client
              (undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_0042c47c(param_1,param_2,param_3,param_4,0);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    *(int *)(iVar1 + 0x38) = iVar1 + 0x30;
  }
  return iVar1;
}
