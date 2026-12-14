// 功能：0x402f4 的过程链接表入口，通过槽 0x7e460 转发到 PlatformControlPrivate::Stop_Animation_Logo()，本件定义在 0x40250。
// 名称：plt__ZN22PlatformControlPrivate19Stop_Animation_LogoEv
// 地址：0x2e918
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x2e91c 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN22PlatformControlPrivate19Stop_Animation_LogoEv(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002e924. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN22PlatformControlPrivate19Stop_Animation_LogoEv_0007e460)();
  return;
}
