// 功能：通过表中偏移 0x68 处的函数指针转发调用。
// 名称：av_dct_calc
// 地址：0x99a7c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void av_dct_calc(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00099a7e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x68))();
  return;
}
