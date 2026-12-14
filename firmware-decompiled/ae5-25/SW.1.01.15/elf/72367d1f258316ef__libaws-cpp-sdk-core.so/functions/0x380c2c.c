// 功能：DefaultRetryQuotaContainer 的 ReleaseRetryQuota 实现：按错误类型计算应归还的重试配额并在写锁内加回容器。（参数：Aws::Client::AWSError<Aws::Client::CoreErrors> const&）
// 名称：ReleaseRetryQuota
// 地址：0x380c2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::DefaultRetryQuotaContainer::ReleaseRetryQuota(Aws::Client::AWSError<Aws::Client::CoreErrors>
   const&) */

void __thiscall
Aws::Client::DefaultRetryQuotaContainer::ReleaseRetryQuota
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
  (**(code **)(*(int *)this + 0x10))(this,uVar2);
  return;
}
