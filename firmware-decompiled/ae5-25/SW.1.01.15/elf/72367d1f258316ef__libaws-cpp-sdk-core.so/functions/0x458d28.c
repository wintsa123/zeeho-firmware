// 功能：功能未能确认；可见对 aws_event_loop_thread_is_callers_thread、aws_fatal_assert 的调用。
// 名称：aws_event_loop_fetch_local_object
// 地址：0x458d28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_event_loop_fetch_local_object(int param_1,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int local_c;

  cVar1 = aws_event_loop_thread_is_callers_thread(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_event_loop_thread_is_callers_thread(event_loop)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/event_loop.c"
                     ,0x18d);
  }
  local_c = 0;
  iVar2 = aws_hash_table_find(param_1 + 0xc,param_2,&local_c);
  if ((iVar2 == 0) && (local_c != 0)) {
    puVar4 = *(undefined4 **)(local_c + 4);
    uVar3 = puVar4[1];
    uVar5 = puVar4[2];
    *param_3 = *puVar4;
    param_3[1] = uVar3;
    param_3[2] = uVar5;
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00457518(0x22);
  }
  return uVar3;
}
