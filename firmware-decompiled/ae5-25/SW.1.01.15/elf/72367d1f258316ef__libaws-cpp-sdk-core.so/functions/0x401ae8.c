// 功能：立即调度任务：分配并初始化 TaskWrapper（保存用户回调），调用 aws_channel_schedule_task_now 在当前通道线程执行。
// 名称：ScheduleTask
// 地址：0x401ae8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::ChannelHandler::ScheduleTask(std::function<void (Aws::Crt::Io::TaskStatus)>&&) */

void __thiscall Aws::Crt::Io::ChannelHandler::ScheduleTask(ChannelHandler *this,function *param_1)

{
  TaskWrapper *pTVar1;
  type *ptVar2;
  int iVar3;

  pTVar1 = New<Aws::Crt::Io::TaskWrapper>(*(aws_allocator **)(this + 0x14));
  ptVar2 = std::move<std::function<void(Aws::Crt::Io::TaskStatus)>&>(param_1);
  std::function<void(Aws::Crt::Io::TaskStatus)>::operator=
            ((function<void(Aws::Crt::Io::TaskStatus)> *)(pTVar1 + 0x44),(function *)ptVar2);
  *(undefined4 *)(pTVar1 + 0x40) = *(undefined4 *)(this + 0x14);
  aws_channel_task_init(pTVar1,0x401a0f,pTVar1,"cpp-crt-custom-channel-handler-task");
  iVar3 = GetSlot(this);
  aws_channel_schedule_task_now(*(undefined4 *)(iVar3 + 4),pTVar1);
  return;
}
