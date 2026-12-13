// 功能：功能未能确认；可见对 sys_epoll_create1 的调用。
// 名称：sys_epoll_create
// 地址：0xc04ba9e4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_epoll_create(int param_1)

{
  undefined4 uVar1;

  if (param_1 < 1) {
    return 0xffffffea;
  }
  uVar1 = sys_epoll_create1(0);
  return uVar1;
}
