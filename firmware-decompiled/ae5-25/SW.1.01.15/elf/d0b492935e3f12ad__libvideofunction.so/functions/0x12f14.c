// 功能：0x13548 的过程链接表入口，通过槽 0x270b0 转发到 PE_VPP_GetFrame，本件定义在 0x1508c。
// 名称：plt_PE_VPP_GetFrame
// 地址：0x12f14
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x12f18 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void PE_VPP_GetFrame(void)

{
                    /* WARNING: Could not recover jumptable at 0x00012f20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_PE_VPP_GetFrame_000270b0)();
  return;
}
