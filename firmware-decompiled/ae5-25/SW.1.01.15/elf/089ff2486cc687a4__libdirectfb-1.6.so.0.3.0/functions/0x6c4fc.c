// 功能：通过表中偏移 0x18 处的函数指针转发调用。
// 名称：GetImageDescription
// 地址：0x6c4fc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IImageProvider_Real::GetImageDescription(DFBImageDescription*) */

void DirectFB::IImageProvider_Real::GetImageDescription(DFBImageDescription *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0006c502. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(*(int *)(param_1 + 8) + 0x24) + 0x18))();
  return;
}
