// 功能：功能未能确认；可见对 s2n_connection_get_ctx、aws_fatal_assert 的调用。
// 名称：FUN_00469d7a
// 地址：0x469d7a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00469d7a(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  code *pcVar8;
  undefined4 uVar9;

  iVar1 = s2n_connection_get_ctx(param_1);
  if (param_1 != *(int *)(iVar1 + 0x78)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("conn == s2n_handler->connection",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/s2n/s2n_tls_channel_handler.c"
                     ,0x39d);
  }
  piVar2 = (int *)aws_logger_get();
  if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x404), 5 < uVar3)) {
    (**(code **)*piVar2)(piVar2,6,0x404,"id=%p: s2n async pkey callback received",iVar1);
  }
  iVar4 = FUN_004699a8(iVar1,param_2);
  if (iVar4 == 0) {
    s2n_async_pkey_op_free(param_2);
    uVar7 = 0xffffffff;
  }
  else {
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x404), 4 < uVar3)) {
      pcVar8 = *(code **)*piVar2;
      uVar7 = aws_tls_key_operation_type_str(*(undefined4 *)(iVar4 + 0xc));
      uVar9 = *(undefined4 *)(iVar4 + 0x18);
      uVar5 = aws_tls_signature_algorithm_str(*(undefined4 *)(iVar4 + 0x10));
      uVar6 = aws_tls_hash_algorithm_str(*(undefined4 *)(iVar4 + 0x14));
      (*pcVar8)(piVar2,5,0x404,
                "id=%p: Begin TLS key operation. type=%s input_data.len=%zu signature=%s digest=%s",
                iVar4,uVar7,uVar9,uVar5,uVar6);
    }
    aws_custom_key_op_handler_perform_operation
              (*(undefined4 *)(*(int *)(iVar1 + 0x7c) + 0x1c),iVar4);
    uVar7 = 0;
  }
  return uVar7;
}
