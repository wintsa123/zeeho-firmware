// 功能：功能未能确认；可见对 aws_logger_get、aws_socket_is_open 的调用。
// 名称：FUN_0046c304
// 地址：0x46c304
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0046c304(int param_1,int param_2,int param_3,undefined4 param_4,char param_5)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;

  puVar4 = *(undefined4 **)(param_1 + 0xc);
  *(undefined1 *)(puVar4 + 0x2b) = 1;
  if (param_3 == 0) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x403), 5 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,6,0x403,"id=%p: shutting down read direction with error_code %d",param_1,
                 param_4);
    }
    if (((param_5 == '\0') || (iVar3 = aws_socket_is_open(*puVar4), iVar3 == 0)) ||
       (iVar3 = aws_socket_close(*puVar4), iVar3 == 0)) {
      uVar5 = aws_channel_slot_on_handler_shutdown_complete(param_2,0,param_4,param_5);
    }
    else {
      uVar5 = 0xffffffff;
    }
  }
  else {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x403), 5 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,6,0x403,"id=%p: shutting down write direction with error_code %d",param_1,
                 param_4);
    }
    iVar3 = aws_socket_is_open(*puVar4);
    if (iVar3 != 0) {
      aws_socket_close(*puVar4);
    }
    aws_channel_task_init(puVar4 + 0x14,0x46c2d5,param_1,"socket_handler_close");
    puVar4[0x2a] = param_4;
    aws_channel_schedule_task_now(*(undefined4 *)(param_2 + 4),puVar4 + 0x14);
    uVar5 = 0;
  }
  return uVar5;
}
