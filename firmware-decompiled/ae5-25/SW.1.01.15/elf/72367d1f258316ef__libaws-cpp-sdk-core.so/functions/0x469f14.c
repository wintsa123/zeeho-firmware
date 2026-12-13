// 功能：功能未能确认；可见对 aws_logger_get、aws_mem_release 的调用。
// 名称：FUN_00469f14
// 地址：0x469f14
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00469f14(int param_1,undefined4 param_2,int param_3,int param_4,char param_5)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;

  iVar6 = *(int *)(param_1 + 0xc);
  if (param_3 == 1) {
    if ((param_5 != '\x01') && (param_4 != 0x41b)) {
      piVar2 = (int *)aws_logger_get();
      if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x404), 4 < uVar3)) {
        (**(code **)*piVar2)
                  (piVar2,5,0x404,"id=%p: Scheduling delayed write direction shutdown",param_1);
      }
      iVar6 = FUN_00469e94(param_1,param_2,param_4);
      if (iVar6 == 0) {
        return 0;
      }
    }
  }
  else {
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x404), 4 < uVar3)) {
      (**(code **)*piVar2)
                (piVar2,5,0x404,"id=%p: Shutting down read direction with error code %d",param_1,
                 param_4);
    }
    if (*(int *)(iVar6 + 0x110) == 0) {
      *(undefined4 *)(iVar6 + 0x110) = 1;
    }
    while (cVar1 = FUN_00467cb0(iVar6 + 0x84), cVar1 != '\x01') {
      iVar4 = FUN_004682a4(iVar6 + 0x84);
      aws_mem_release(*(undefined4 *)(iVar4 + -0x2c),(undefined4 *)(iVar4 + -0x2c));
    }
  }
  uVar5 = aws_channel_slot_on_handler_shutdown_complete(param_2,param_3,param_4,param_5);
  return uVar5;
}
