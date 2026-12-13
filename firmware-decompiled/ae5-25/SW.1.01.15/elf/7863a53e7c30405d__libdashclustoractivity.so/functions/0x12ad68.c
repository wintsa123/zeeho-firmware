// 功能：将调用转交给 CurrentDataInfo::getserviceExpireFlag，不传入参数。
// 名称：getserviceExpireFlag
// 地址：0x12ad68
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RideDataInfo::getserviceExpireFlag() */

void RideDataInfo::getserviceExpireFlag(void)

{
  CurrentDataInfo::getserviceExpireFlag();
  return;
}
