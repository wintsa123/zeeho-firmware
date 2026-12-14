// 功能：DefaultRetryQuotaContainer 的 AcquireRetryQuota 实现：计算本次错误对应的重试配额消耗并在锁内检查/扣减配额，返回是否获得重试许可。（参数：Aws::Client::AWSError<Aws::Client::CoreErrors> const&）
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
