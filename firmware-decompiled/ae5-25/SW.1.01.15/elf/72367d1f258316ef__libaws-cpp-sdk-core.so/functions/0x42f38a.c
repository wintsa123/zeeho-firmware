// 功能：驱动 H1 解码状态机：循环调用 offset 0x14 的当前状态处理函数消费输入游标，函数失败时回滚游标并返回 -1；消息完成标志置位后调用 FUN_0042ddaa 复位解码器准备下一条消息
// 名称：aws_h1_decode
// 地址：0x42f38a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_h1_decode(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("decoder",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_decoder.c"
                     ,0x2ce);
  }
  if (param_2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_005a6930,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_decoder.c"
                     ,0x2cf);
  }
  iVar1 = *param_2;
  iVar3 = param_2[1];
  while ((*param_2 != 0 && (*(char *)(param_1 + 0x41) != '\x01'))) {
    iVar2 = (**(code **)(param_1 + 0x14))(param_1,param_2);
    if (iVar2 != 0) {
      *param_2 = iVar1;
      param_2[1] = iVar3;
      return 0xffffffff;
    }
  }
  if (*(char *)(param_1 + 0x41) != '\0') {
    FUN_0042ddaa(param_1);
  }
  return 0;
}
