// 功能：功能未能确认；可见对 s2n_connection_set_read_fd、s2n_connection_set_write_fd 的调用。
// 名称：s2n_connection_set_fd
// 地址：0x4a13f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_connection_set_fd(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = s2n_connection_set_read_fd(param_1,param_2);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = s2n_connection_set_write_fd(param_1,param_2);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
