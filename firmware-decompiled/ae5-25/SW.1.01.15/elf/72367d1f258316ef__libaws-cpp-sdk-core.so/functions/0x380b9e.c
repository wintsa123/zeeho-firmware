// 功能：功能未能确认；可见对 GetErrorType 的调用。
// 名称：AcquireRetryQuota
// 地址：0x380b9e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::DefaultRetryQuotaContainer::AcquireRetryQuota(Aws::Client::AWSError<Aws::Client::CoreErrors>
   const&) */

undefined4 __thiscall
Aws::Client::DefaultRetryQuotaContainer::AcquireRetryQuota
          (DefaultRetryQuotaContainer *this,AWSError *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = AWSError<Aws::Client::CoreErrors>::GetErrorType
                    ((AWSError<Aws::Client::CoreErrors> *)param_1);
  if (iVar1 == 0x18) {
    uVar2 = 10;
  }
  else {
    uVar2 = 5;
  }
  uVar2 = (**(code **)(*(int *)this + 8))(this,uVar2);
  return uVar2;
}
