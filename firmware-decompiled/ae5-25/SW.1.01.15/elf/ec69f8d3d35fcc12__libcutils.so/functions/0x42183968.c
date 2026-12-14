// 功能：实现 socket_local_client_connect：初始化、分配或创建对象并建立所需关联；调用 socket_make_sockaddr_un、connect，根据条件分支处理，返回处理结果。
// 名称：socket_local_client_connect
// 地址：0x42183968
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

int socket_local_client_connect(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  socklen_t local_84;
  sockaddr asStack_80 [7];

  iVar1 = socket_make_sockaddr_un(param_2,param_3,asStack_80,&local_84);
  if ((iVar1 < 0) || (iVar1 = connect(param_1,asStack_80,local_84), iVar1 < 0)) {
    param_1 = -1;
  }
  return param_1;
}
