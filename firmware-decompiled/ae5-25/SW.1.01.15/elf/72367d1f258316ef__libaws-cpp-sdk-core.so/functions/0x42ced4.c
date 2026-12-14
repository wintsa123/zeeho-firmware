// 功能：向 H1 连接投递收到的原始报文：校验长度不超过连接剩余读窗口，扣减窗口并把消息节点挂入读缓冲队列、累加待处理字节，然后触发 aws_h1_connection_try_process_read_messages
// 名称：FUN_0042ced4
// 地址：0x42ced4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0042ced4(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  iVar4 = *(int *)(param_1 + 0xc);
  uVar5 = *(uint *)(param_3 + 4);
  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x801), 5 < uVar2)) {
    (**(code **)*piVar1)(piVar1,6,0x801,"id=%p: Incoming message of size %zu.",iVar4,uVar5);
  }
  if (*(uint *)(iVar4 + 0x130) < uVar5) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar5 = (**(code **)(*piVar1 + 4))(piVar1,0x801), 1 < uVar5)) {
      (**(code **)*piVar1)
                (piVar1,2,0x801,"id=%p: Internal error. Message exceeds connection\'s window.",iVar4
                );
    }
    uVar3 = FUN_00428868(0x26);
  }
  else {
    *(uint *)(iVar4 + 0x130) = *(int *)(iVar4 + 0x130) - uVar5;
    FUN_004298a0(iVar4 + 0x118,param_3 + 0x2c);
    *(uint *)(iVar4 + 0x128) = *(int *)(iVar4 + 0x128) + uVar5;
    aws_h1_connection_try_process_read_messages(iVar4);
    uVar3 = 0;
  }
  return uVar3;
}
