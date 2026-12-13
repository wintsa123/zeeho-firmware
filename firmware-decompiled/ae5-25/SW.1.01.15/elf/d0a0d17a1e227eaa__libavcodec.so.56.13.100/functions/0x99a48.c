// 功能：通过表中偏移 0x54 处的函数指针转发调用。
// 名称：av_rdft_calc
// 地址：0x99a48
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void av_rdft_calc(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00099a4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x54))();
  return;
}
