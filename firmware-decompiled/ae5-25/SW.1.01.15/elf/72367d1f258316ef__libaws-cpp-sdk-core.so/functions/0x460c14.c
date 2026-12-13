// 功能：调用 epoll_wait 并返回其结果。
// 名称：FUN_00460c14
// 地址：0x460c14
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_00460c14(int param_1,epoll_event *param_2,int param_3)

{
  int iVar1;

  iVar1 = epoll_wait(param_1,param_2,100,param_3);
  return iVar1;
}
