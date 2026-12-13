// 功能：功能未能确认；可见对 aws_channel_slot_new、aws_tls_client_handler_new 的调用。
// 名称：FUN_00455584
// 地址：0x455584
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00455584(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;

  iVar1 = aws_channel_slot_new(param_2);
  if (iVar1 == 0) {
    uVar7 = 0xffffffff;
  }
  else {
    iVar2 = aws_tls_client_handler_new(*(undefined4 *)*param_1,param_1 + 6,iVar1);
    if (iVar2 == 0) {
      aws_mem_release(*(undefined4 *)*param_1,iVar1);
      uVar7 = 0xffffffff;
    }
    else {
      aws_channel_slot_insert_end(param_2,iVar1);
      piVar3 = (int *)aws_logger_get();
      if ((piVar3 != (int *)0x0) && (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x409), 5 < uVar4)) {
        (**(code **)*piVar3)
                  (piVar3,6,0x409,
                   "id=%p: Setting up client TLS on channel %p with handler %p on slot %p",*param_1,
                   param_2,iVar2,iVar1);
      }
      iVar5 = aws_channel_slot_set_handler(iVar1,iVar2);
      if (iVar5 == 0) {
        if (param_1[0xf] != 0) {
          iVar5 = aws_channel_slot_new(param_2);
          if (iVar5 == 0) {
            return 0xffffffff;
          }
          iVar6 = aws_tls_alpn_handler_new(*(undefined4 *)*param_1,param_1[0xf],param_1[0x1c]);
          if (iVar6 == 0) {
            aws_mem_release(*(undefined4 *)*param_1,iVar5);
            return 0xffffffff;
          }
          piVar3 = (int *)aws_logger_get();
          if ((piVar3 != (int *)0x0) &&
             (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x409), 5 < uVar4)) {
            (**(code **)*piVar3)
                      (piVar3,6,0x409,
                       "id=%p: Setting up ALPN handler on channel %p with handler %p on slot %p",
                       *param_1,param_2,iVar6,iVar5);
          }
          aws_channel_slot_insert_right(iVar1,iVar5);
          iVar1 = aws_channel_slot_set_handler(iVar5,iVar6);
          if (iVar1 != 0) {
            return 0xffffffff;
          }
        }
        iVar1 = aws_tls_client_handler_start_negotiation(iVar2);
        if (iVar1 == 0) {
          uVar7 = 0;
        }
        else {
          uVar7 = 0xffffffff;
        }
      }
      else {
        uVar7 = 0xffffffff;
      }
    }
  }
  return uVar7;
}
