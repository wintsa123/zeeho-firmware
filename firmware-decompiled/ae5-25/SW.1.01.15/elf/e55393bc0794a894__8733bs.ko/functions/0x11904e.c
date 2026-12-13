// 功能：将调用转交给 hal_mpt_GetThermalMeter，不传入参数。
// 名称：GetThermalMeter
// 地址：0x11904e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void GetThermalMeter(void)

{
  hal_mpt_GetThermalMeter();
  return;
}
