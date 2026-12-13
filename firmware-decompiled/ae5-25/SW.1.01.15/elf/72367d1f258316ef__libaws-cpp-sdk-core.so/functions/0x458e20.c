// 功能：功能未能确认；可见对 aws_event_loop_thread_is_callers_thread、aws_fatal_assert 的调用。
// 名称：aws_event_loop_remove_local_object
// 地址：0x458e20
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_event_loop_remove_local_object(int param_1,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int local_18;
  undefined1 auStack_14 [4];
  undefined4 *local_10;
  undefined1 *local_c;

  cVar1 = aws_event_loop_thread_is_callers_thread(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_event_loop_thread_is_callers_thread(event_loop)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/event_loop.c"
                     ,0x1ac);
  }
  memset(auStack_14,0,8);
  local_18 = 0;
  if (param_3 == (undefined4 *)0x0) {
    local_c = (undefined1 *)0x0;
  }
  else {
    local_c = auStack_14;
  }
  iVar2 = aws_hash_table_remove(param_1 + 0xc,param_2,local_c,&local_18);
  if (iVar2 == 0) {
    if ((local_c != (undefined1 *)0x0) && (local_18 != 0)) {
      uVar3 = local_10[1];
      uVar4 = local_10[2];
      *param_3 = *local_10;
      param_3[1] = uVar3;
      param_3[2] = uVar4;
    }
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
