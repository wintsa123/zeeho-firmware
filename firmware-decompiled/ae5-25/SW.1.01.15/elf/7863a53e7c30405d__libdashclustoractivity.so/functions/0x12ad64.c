// 功能：将调用转交给 CurrentDataInfo::getNoBindFlag，不传入参数。
// 名称：getNoBindFlag
// 地址：0x12ad64
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RideDataInfo::getNoBindFlag() */

void RideDataInfo::getNoBindFlag(void)

{
  CurrentDataInfo::getNoBindFlag();
  return;
}
