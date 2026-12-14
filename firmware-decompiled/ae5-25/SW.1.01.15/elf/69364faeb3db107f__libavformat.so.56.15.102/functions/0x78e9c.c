// 功能：实现 ff_socket_nonblock：处理相关业务逻辑；调用 fcntl64，根据条件分支处理。
// 名称：ff_socket_nonblock
// 地址：0x78e9c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void ff_socket_nonblock(undefined4 param_1,int param_2)

{
  uint uVar1;

  if (param_2 == 0) {
    uVar1 = fcntl64(param_1,3);
    uVar1 = uVar1 & 0xfffff7ff;
  }
  else {
    uVar1 = fcntl64(param_1,3);
    uVar1 = uVar1 | 0x800;
  }
  fcntl64(param_1,4,uVar1);
  return;
}
