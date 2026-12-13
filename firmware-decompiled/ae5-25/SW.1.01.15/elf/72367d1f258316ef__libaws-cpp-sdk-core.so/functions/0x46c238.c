// 功能：功能未能确认；可见对 aws_logger_get、aws_channel_task_init 的调用。
// 名称：FUN_0046c238
// 地址：0x46c238
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0046c238(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xc);
  if ((*(char *)(iVar3 + 0xac) != '\x01') && (*(int *)(iVar3 + 0x38) == 0)) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x403), 5 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,6,0x403,
                 "id=%p: increment read window message received, scheduling task for another read operation."
                 ,param_1);
    }
    aws_channel_task_init(iVar3 + 0x10,0x46c209,iVar3,"socket_handler_read_on_window_increment");
    aws_channel_schedule_task_now(*(undefined4 *)(param_2 + 4),iVar3 + 0x10);
  }
  return 0;
}
