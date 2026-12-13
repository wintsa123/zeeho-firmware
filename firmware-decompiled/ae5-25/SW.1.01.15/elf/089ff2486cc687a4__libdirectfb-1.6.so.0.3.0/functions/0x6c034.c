// 功能：通过表中偏移 0x30 处的函数指针转发调用。
// 名称：GetData
// 地址：0x6c034
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IDataBuffer_Real::GetData(unsigned int, unsigned char*, unsigned int*) */

void DirectFB::IDataBuffer_Real::GetData(uint param_1,uchar *param_2,uint *param_3)

{
                    /* WARNING: Could not recover jumptable at 0x0006c040. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 8) + 0x30))();
  return;
}
