// 功能：功能未能确认；可见对 __aeabi_uidiv 的调用。
// 名称：calculateFrameTimeSpan
// 地址：0x405b0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECAudioPlayBuffer::calculateFrameTimeSpan(int) */

void ECSDKFrameWork::ECAudioPlayBuffer::calculateFrameTimeSpan(int param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 uVar2;

  switch(*(undefined4 *)(param_1 + 0xc)) {
  case 0:
  case 1:
    uVar2 = 1;
    break;
  default:
    uVar2 = 2;
    break;
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
    uVar2 = 4;
  }
  uVar1 = __aeabi_uidiv(in_r1 * 1000,*(undefined4 *)(param_1 + 4));
  uVar1 = __aeabi_uidiv(uVar1,*(undefined4 *)(param_1 + 8));
  __aeabi_uidiv(uVar1,uVar2);
  return;
}
