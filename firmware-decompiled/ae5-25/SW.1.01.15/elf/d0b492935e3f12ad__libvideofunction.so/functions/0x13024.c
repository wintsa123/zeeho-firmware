// 功能：0x13550 的过程链接表入口，通过槽 0x27108 转发到 PE_VPP_DispFbGetNum，本件定义在 0x150e4。
// 名称：plt_PE_VPP_DispFbGetNum
// 地址：0x13024
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x13028 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void PE_VPP_DispFbGetNum(void)

{
                    /* WARNING: Could not recover jumptable at 0x00013030. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_PE_VPP_DispFbGetNum_00027108)();
  return;
}
