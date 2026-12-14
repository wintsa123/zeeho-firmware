// 功能：0x3fc70 的过程链接表入口，通过槽 0x7e528 转发到 PlatformControlPrivate::getDimmerLevel()，本件定义在 0x3fbc4。
// 名称：plt__ZN22PlatformControlPrivate14getDimmerLevelEv
// 地址：0x2eb90
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x2eb94 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN22PlatformControlPrivate14getDimmerLevelEv(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002eb9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN22PlatformControlPrivate14getDimmerLevelEv_0007e528)();
  return;
}
