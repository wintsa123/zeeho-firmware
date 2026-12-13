// 功能：功能未能确认；可见对 aws_logger_get、aws_mutex_lock 的调用。
// 名称：FUN_00452fd0
// 地址：0x452fd0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00452fd0(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;

  iVar4 = *(int *)(param_2 + 0x40);
  uVar5 = *(undefined4 *)(param_2 + 0x44);
  uVar1 = *(undefined1 *)(param_2 + 0x48);
  if (*(uint *)(iVar4 + 0x10) < 2) {
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x408), 4 < uVar3)) {
      (**(code **)*piVar2)(piVar2,5,0x408,"id=%p: beginning shutdown process",iVar4);
    }
    iVar6 = *(int *)(iVar4 + 8);
    *(undefined4 *)(iVar4 + 0x10) = 2;
    if (iVar6 == 0) {
      *(undefined4 *)(iVar4 + 0x10) = 3;
      piVar2 = (int *)aws_logger_get();
      if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x408), 5 < uVar3)) {
        (**(code **)*piVar2)(piVar2,6,0x408,"id=%p: shutdown completed",iVar4);
      }
      aws_mutex_lock(iVar4 + 0xe8);
      *(undefined1 *)(iVar4 + 400) = 1;
      aws_mutex_unlock(iVar4 + 0xe8);
      if (*(int *)(iVar4 + 0x50) != 0) {
        *(undefined4 *)(iVar4 + 0x18) = 0x453fc1;
        *(int *)(iVar4 + 0x1c) = iVar4;
        *(undefined4 *)(iVar4 + 0x40) = uVar5;
        aws_event_loop_schedule_task_now(*(undefined4 *)(iVar4 + 4),iVar4 + 0x18);
      }
    }
    else {
      piVar2 = (int *)aws_logger_get();
      if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x408), 5 < uVar3)) {
        (**(code **)*piVar2)
                  (piVar2,6,0x408,
                   "id=%p: shutting down slot %p (the first one) in the read direction",iVar4,iVar6)
        ;
      }
      aws_channel_slot_shutdown(iVar6,0,uVar5,uVar1);
    }
  }
  return;
}
