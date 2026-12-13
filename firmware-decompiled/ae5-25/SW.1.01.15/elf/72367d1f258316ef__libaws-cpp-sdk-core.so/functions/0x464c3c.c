// 功能：功能未能确认；可见对 aws_logger_get、memcpy 的调用。
// 名称：aws_socket_get_bound_address
// 地址：0x464c3c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_socket_get_bound_address(int param_1,void *param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;

  if (*(char *)(param_1 + 4) == '\0') {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x402), 1 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,2,0x402,
                 "id=%p fd=%d: Socket has no local address. Socket must be bound first.",param_1,
                 *(undefined4 *)(param_1 + 0xf8));
    }
    uVar3 = FUN_00462820(0x420);
  }
  else {
    memcpy(param_2,(void *)(param_1 + 4),0x70);
    uVar3 = 0;
  }
  return uVar3;
}
