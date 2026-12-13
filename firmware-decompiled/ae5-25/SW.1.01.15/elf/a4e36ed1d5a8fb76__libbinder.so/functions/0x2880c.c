// 功能：通过过程链接表转发对 android::Parcel::remove 的调用。
// 名称：remove
// 地址：0x2880c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void android::Parcel::remove(uint param_1,uint param_2)

{
  remove(param_1,param_2);
  return;
}
