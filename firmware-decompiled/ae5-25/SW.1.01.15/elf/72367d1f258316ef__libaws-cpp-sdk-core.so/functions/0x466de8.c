// 功能：功能未能确认；可见对 getsockopt、__errno_location 的调用。
// 名称：aws_socket_get_error
// 地址：0x466de8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_socket_get_error(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  socklen_t local_10;
  int local_c;

  local_10 = 4;
  iVar1 = getsockopt(*(int *)(param_1 + 0xf8),1,4,&local_c,&local_10);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    uVar3 = FUN_00463368(*piVar2);
  }
  else if (local_c == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00463368(local_c);
  }
  return uVar3;
}
