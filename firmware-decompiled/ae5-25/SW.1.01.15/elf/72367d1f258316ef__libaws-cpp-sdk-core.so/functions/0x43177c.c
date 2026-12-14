// 功能：驱动 H1 编码器状态机：校验参数及当前消息存在，循环分派状态表 PTR_FUN_004312e4_1 中的处理函数直到状态不再变化，任一处理返回非 0 则返回 -1
// 名称：aws_h1_encoder_process
// 地址：0x43177c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_h1_encoder_process(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("encoder",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_encoder.c"
                     ,0x374);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("out_buf",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_encoder.c"
                     ,0x375);
  }
  if (*(int *)(param_1 + 8) == 0) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x805), 1 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,2,0x805,"id=%p: %s",*(undefined4 *)(param_1 + 0x20),
                 "No message is currently set for encoding.");
    }
    uVar3 = FUN_0042f4e8(0x26);
  }
  else {
    do {
      iVar5 = *(int *)(param_1 + 4);
      iVar4 = (*(code *)(&PTR_FUN_004312e4_1_006729e8)[*(int *)(param_1 + 4) * 2])(param_1,param_2);
      if (iVar4 != 0) {
        return 0xffffffff;
      }
    } while (iVar5 != *(int *)(param_1 + 4));
    uVar3 = 0;
  }
  return uVar3;
}
