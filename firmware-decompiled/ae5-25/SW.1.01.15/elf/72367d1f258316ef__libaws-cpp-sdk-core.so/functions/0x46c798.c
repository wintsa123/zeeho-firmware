// 功能：功能未能确认；可见对 aws_logger_get 的调用。
// 名称：aws_socket_validate_port_for_connect
// 地址：0x46c798
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_socket_validate_port_for_connect(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined *puVar5;

  iVar1 = FUN_0046c6ae(param_1,param_2);
  if (iVar1 == 0) {
    if (param_2 < 2) {
      if (param_1 == 0) {
        piVar2 = (int *)aws_logger_get();
        if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x402), 1 < uVar3))
        {
          if (param_2 == 0) {
            puVar5 = &DAT_005c3f9c;
          }
          else {
            puVar5 = &DAT_005c3fa4;
          }
          (**(code **)*piVar2)
                    (piVar2,2,0x402,"Invalid port=%u for %s connections. Must use 1-65535",0,puVar5)
          ;
        }
        uVar4 = FUN_0046c694(0x41f);
        return uVar4;
      }
    }
    else if ((param_2 == 3) && (param_1 == -1)) {
      piVar2 = (int *)aws_logger_get();
      if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x402), 1 < uVar3)) {
        (**(code **)*piVar2)
                  (piVar2,2,0x402,
                   "Invalid port for VSOCK connections. Cannot use VMADDR_PORT_ANY (-1U).");
      }
      uVar4 = FUN_0046c694(0x41f);
      return uVar4;
    }
    uVar4 = 0;
  }
  else {
    uVar4 = 0xffffffff;
  }
  return uVar4;
}
