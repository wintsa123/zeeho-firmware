// 功能：通过表中偏移 0x3c 处的函数指针转发调用。
// 名称：PutData
// 地址：0x6c060
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IDataBuffer_Real::PutData(unsigned char const*, unsigned int) */

void DirectFB::IDataBuffer_Real::PutData(uchar *param_1,uint param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0006c064. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 8) + 0x3c))();
  return;
}
