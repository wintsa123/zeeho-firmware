// 功能：功能未能确认；可见对 aws_fatal_assert、aws_logger_get 的调用。
// 名称：FUN_004413d4
// 地址：0x4413d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004413d4(int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("stream_base",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_stream.c"
                     ,0x1b6);
  }
  FUN_00441310(param_1);
  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x805), 4 < uVar2)) {
    pcVar4 = *(code **)*piVar1;
    uVar5 = *(undefined4 *)(param_1 + 0xc);
    uVar6 = *(undefined4 *)(param_1 + 8);
    uVar3 = aws_h2_stream_state_to_str(*(undefined4 *)(param_1 + 0xf8));
    (*pcVar4)(piVar1,5,0x805,"id=%u connection=%p state=%s: %s",uVar5,uVar6,uVar3,
              "Destroying stream");
  }
  aws_mutex_clean_up(param_1 + 0x138);
  aws_http_message_release(*(undefined4 *)(param_1 + 0x108));
  aws_mem_release(*(undefined4 *)(param_1 + 4),param_1);
  return;
}
