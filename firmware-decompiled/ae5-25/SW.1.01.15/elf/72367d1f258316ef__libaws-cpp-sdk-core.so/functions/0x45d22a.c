// 功能：功能未能确认；可见对 aws_fatal_assert、aws_host_address_copy 的调用。
// 名称：FUN_0045d22a
// 地址：0x45d22a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0045d22a(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_34;
  undefined1 auStack_30 [40];

  memset(auStack_30,0,0x28);
  iVar1 = FUN_0045b820(param_2,auStack_30);
  if (iVar1 == 0) {
    local_34 = 0;
    iVar1 = FUN_0045bc6c(param_2);
    FUN_0045bd34(param_2,&local_34,iVar1 + -1);
    if (local_34 == 0) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("dest_copy != NULL",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/host_resolver.c"
                       ,0x1d6);
    }
    iVar1 = aws_host_address_copy(param_1,local_34);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      FUN_0045b91c(param_2);
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
