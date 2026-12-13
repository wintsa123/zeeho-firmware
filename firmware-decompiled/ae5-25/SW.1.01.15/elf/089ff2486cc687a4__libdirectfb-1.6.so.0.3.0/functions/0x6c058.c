// 功能：通过表中偏移 0x38 处的函数指针转发调用。
// 名称：HasData
// 地址：0x6c058
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IDataBuffer_Real::HasData() */

void __thiscall DirectFB::IDataBuffer_Real::HasData(IDataBuffer_Real *this)

{
                    /* WARNING: Could not recover jumptable at 0x0006c05c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(this + 8) + 0x38))();
  return;
}
