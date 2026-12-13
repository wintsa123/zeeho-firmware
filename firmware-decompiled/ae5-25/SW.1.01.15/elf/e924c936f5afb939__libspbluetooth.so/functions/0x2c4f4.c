// 功能：通过过程链接表转发对 android::RefBase::incStrong 的调用。
// 名称：incStrong
// 地址：0x2c4f4
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::incStrong(void *param_1)

{
  (*(code *)PTR_incStrong_0005f00c)(param_1);
  return;
}
