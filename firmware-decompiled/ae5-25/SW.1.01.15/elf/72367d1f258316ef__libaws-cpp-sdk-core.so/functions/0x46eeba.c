// 功能：功能未能确认；可见对 aws_fatal_assert、aws_channel_slot_new 的调用。
// 名称：aws_channel_setup_client_tls
// 地址：0x46eeba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_channel_setup_client_tls(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("right_of_slot != NULL",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/tls_channel_handler.c"
                     ,0x2e4);
  }
  uVar5 = param_1[1];
  uVar6 = *param_1;
  iVar1 = aws_channel_slot_new(uVar5);
  if (iVar1 == 0) {
    uVar5 = 0xffffffff;
  }
  else {
    iVar2 = aws_tls_client_handler_new(uVar6,param_2,iVar1);
    if (iVar2 == 0) {
      aws_mem_release(uVar6,iVar1);
      uVar5 = 0xffffffff;
    }
    else {
      aws_channel_slot_insert_right(param_1,iVar1);
      piVar3 = (int *)aws_logger_get();
      if ((piVar3 != (int *)0x0) && (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x408), 5 < uVar4)) {
        (**(code **)*piVar3)
                  (piVar3,6,0x408,"id=%p: Setting up client TLS with handler %p on slot %p",uVar5,
                   iVar2,iVar1);
      }
      iVar1 = aws_channel_slot_set_handler(iVar1,iVar2);
      if (iVar1 == 0) {
        iVar1 = aws_tls_client_handler_start_negotiation(iVar2);
        if (iVar1 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = 0xffffffff;
        }
      }
      else {
        uVar5 = 0xffffffff;
      }
    }
  }
  return uVar5;
}
