// 功能：功能未能确认；可见对 aws_event_loop_thread_is_callers_thread、aws_fatal_assert 的调用。
// 名称：aws_event_loop_put_local_object
// 地址：0x458da4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_event_loop_put_local_object(int param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_10;
  undefined4 *local_c;

  cVar1 = aws_event_loop_thread_is_callers_thread(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_event_loop_thread_is_callers_thread(event_loop)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/event_loop.c"
                     ,0x199);
  }
  local_c = (undefined4 *)0x0;
  local_10 = 0;
  iVar2 = aws_hash_table_create(param_1 + 0xc,*param_2,&local_c,&local_10);
  if (iVar2 == 0) {
    *local_c = *param_2;
    local_c[1] = param_2;
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
