// 功能：功能未能确认；可见对 aws_logger_get 的调用。
// 名称：aws_http_connection_configure_server
// 地址：0x424204
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_http_connection_configure_server(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;

  if (((param_1 == 0) || (param_2 == 0)) || (*(int *)(param_2 + 8) == 0)) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x801), 1 < uVar2)) {
      (**(code **)*piVar1)(piVar1,2,0x801,"id=%p: Invalid server configuration options.",param_1);
    }
    uVar3 = FUN_004219fc(0x22);
  }
  else if (*(int *)(param_1 + 0x3c) == 0) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x801), 2 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,3,0x801,"id=%p: Server-only function invoked on client, ignoring call.",
                 param_1);
    }
    uVar3 = FUN_004219fc(0x26);
  }
  else if (**(int **)(param_1 + 0x3c) == 0) {
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 4);
    **(undefined4 **)(param_1 + 0x3c) = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(*(int *)(param_1 + 0x3c) + 4) = *(undefined4 *)(param_2 + 0xc);
    uVar3 = 0;
  }
  else {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x801), 2 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,3,0x801,"id=%p: Connection is already configured, ignoring call.",param_1);
    }
    uVar3 = FUN_004219fc(0x26);
  }
  return uVar3;
}
