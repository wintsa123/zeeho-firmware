// 功能：从待写队列弹出并释放一条写项，输出是否还有后续数据：该写项带结束标志或队列为空时输出 0，否则输出 1
// 名称：FUN_00441e06
// 地址：0x441e06
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00441e06(int param_1,undefined1 *param_2)

{
  char cVar1;
  int iVar2;
  undefined1 uVar3;

  if (param_2 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("waiting_writes",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_stream.c"
                     ,0x2ae);
  }
  cVar1 = FUN_00441dd2(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("s_h2_stream_has_outgoing_writes(stream)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_stream.c"
                     ,0x2af);
  }
  iVar2 = FUN_004405ec(param_1 + 0x10c);
  cVar1 = *(char *)(iVar2 + 0x14);
  FUN_00441284(param_1,iVar2,0);
  if ((cVar1 == '\x01') || (cVar1 = FUN_00441dd2(param_1), cVar1 == '\x01')) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  *param_2 = uVar3;
  return;
}
