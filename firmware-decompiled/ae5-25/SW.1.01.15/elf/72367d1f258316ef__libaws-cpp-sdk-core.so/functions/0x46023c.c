// 功能：功能未能确认；可见对 aws_logger_get、aws_event_loop_stop 的调用。
// 名称：FUN_0046023c
// 地址：0x46023c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0046023c(int param_1)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;

  piVar2 = (int *)aws_logger_get();
  if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x401), 3 < uVar3)) {
    (**(code **)*piVar2)(piVar2,4,0x401,"id=%p: Destroying event_loop",param_1);
  }
  iVar6 = *(int *)(param_1 + 0x28);
  aws_event_loop_stop(param_1);
  FUN_004604f8(param_1);
  uVar4 = aws_thread_current_thread_id();
  *(undefined4 *)(iVar6 + 0x70) = uVar4;
  FUN_0045f318(iVar6 + 0x74,iVar6 + 0x70);
  aws_task_scheduler_clean_up(iVar6);
  while (cVar1 = FUN_0045f62c(iVar6 + 0xa4), cVar1 != '\x01') {
    iVar5 = FUN_0045fb5c(iVar6 + 0xa4);
    (**(code **)(iVar5 + -0x10))((undefined4 *)(iVar5 + -0x10),*(undefined4 *)(iVar5 + -0xc),1);
  }
  aws_thread_clean_up(iVar6 + 0x50);
  close(*(int *)(iVar6 + 0x80));
  *(undefined4 *)(iVar6 + 0x80) = 0xffffffff;
  *(undefined4 *)(iVar6 + 0x78) = 0xffffffff;
  close(*(int *)(iVar6 + 0xe4));
  aws_mem_release(*(undefined4 *)(param_1 + 4),iVar6);
  aws_event_loop_clean_up_base(param_1);
  aws_mem_release(*(undefined4 *)(param_1 + 4),param_1);
  return;
}
