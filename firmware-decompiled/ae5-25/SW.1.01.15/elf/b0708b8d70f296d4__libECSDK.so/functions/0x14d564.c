// 功能：功能未能确认；可见对 GetAuthInfoForName_internal 的调用。
// 名称：GetAuthInfoForQuestion
// 地址：0x14d564
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 GetAuthInfoForQuestion(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if ((*(int *)(param_2 + 0x25c) == 0x14a0fd) || (*(short *)(param_2 + 0x234) == 6)) {
    return 0;
  }
  uVar1 = GetAuthInfoForName_internal(param_1,param_2 + 0x134);
  return uVar1;
}
