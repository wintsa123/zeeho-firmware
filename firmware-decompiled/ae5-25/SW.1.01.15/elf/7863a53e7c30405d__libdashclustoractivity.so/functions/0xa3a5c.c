// 功能：通过过程链接表转发对 RideDataInfo::SetRideInfo 的调用。
// 名称：SetRideInfo
// 地址：0xa3a5c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall RideDataInfo::SetRideInfo(RideDataInfo *this,RIDE_INFO *param_1,int param_2)

{
  SetRideInfo(this,param_1,param_2);
  return;
}
