// 功能：功能未能确认；可见对 aws_mutex_lock、aws_fatal_assert 的调用。
// 名称：FUN_0045a974
// 地址：0x45a974
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_0045a974(undefined4 *param_1,undefined4 *param_2,char param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  bool bVar5;

  aws_mutex_lock(param_1 + 4);
  if (param_1[0x1a] != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("future->callback.fn == NULL && \"Future done callback must only be set once\""
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/future.c"
                     ,0x15f);
  }
  bVar5 = (*(byte *)((int)param_1 + 0x83) & 0x40) != 0;
  if (!bVar5) {
    uVar1 = param_2[1];
    uVar2 = param_2[2];
    uVar4 = param_2[3];
    param_1[0x1a] = *param_2;
    param_1[0x1b] = uVar1;
    param_1[0x1c] = uVar2;
    param_1[0x1d] = uVar4;
  }
  aws_mutex_unlock(param_1 + 4);
  if ((bVar5) && (param_3 != '\0')) {
    FUN_0045a672(param_2,*param_1);
  }
  if ((bVar5) && (param_3 == '\0')) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}
