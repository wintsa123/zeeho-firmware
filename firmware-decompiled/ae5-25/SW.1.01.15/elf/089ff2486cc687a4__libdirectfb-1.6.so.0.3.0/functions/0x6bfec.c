// 功能：通过表中偏移 0x28 处的函数指针转发调用。
// 名称：WaitForData
// 地址：0x6bfec
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IDataBuffer_Real::WaitForData(unsigned long long) */

void DirectFB::IDataBuffer_Real::WaitForData(ulonglong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0006bff2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)((int)param_1 + 8) + 0x28))();
  return;
}
