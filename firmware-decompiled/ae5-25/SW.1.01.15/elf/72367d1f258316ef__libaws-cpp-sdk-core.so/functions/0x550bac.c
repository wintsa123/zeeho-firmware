// 功能：功能未能确认；可见对 aws_fatal_assert、aws_logger_get 的调用。
// 名称：FUN_00550bac
// 地址：0x550bac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00550bac(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_38 [32];
  int *local_18;
  undefined4 *local_14;

  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("value",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_ruleset.c"
                     ,0x217);
  }
  if (param_4 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("user_data",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_ruleset.c"
                     ,0x218);
  }
  local_14 = param_4;
  iVar1 = FUN_0054ff30(*param_4,param_2,auStack_38,*param_4,param_4,param_3,param_2,param_1);
  if (iVar1 == 0) {
    FUN_0054f48c(local_14[1],auStack_38);
    uVar3 = 0;
  }
  else {
    local_18 = (int *)aws_logger_get();
    if ((local_18 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_18 + 4))(local_18,0x3c02), 1 < uVar2)) {
      (**(code **)*local_18)(local_18,2,0x3c02,"Unexpected format for header element.");
    }
    uVar3 = FUN_0054f090(0x3c04);
  }
  return uVar3;
}
