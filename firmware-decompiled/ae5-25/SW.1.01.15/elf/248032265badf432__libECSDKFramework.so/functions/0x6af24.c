// 功能：ICustomDataResponseImpl：处理 Timeout 事件。
// 名称：onTimeout
// 地址：0x6af24
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ICustomDataResponseImpl::onTimeout(unsigned int) */

void __thiscall
ECSDKFrameWork::ICustomDataResponseImpl::onTimeout(ICustomDataResponseImpl *this,uint param_1)

{
  int *piVar1;

  piVar1 = (int *)getResponse(this,param_1);
  if (piVar1 != (int *)0x0) {
    if (*(code **)(*piVar1 + 8) != ECCustomProtocol::ICustomDataResponse::onTimeout) {
                    /* WARNING: Could not recover jumptable at 0x0006af46. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 8))(piVar1,param_1);
      return;
    }
  }
  return;
}
