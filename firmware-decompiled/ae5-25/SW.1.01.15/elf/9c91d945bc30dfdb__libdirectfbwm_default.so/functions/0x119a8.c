// 功能：实现 directfbwm_default：处理相关业务逻辑；使用字符串 "default"，并访问全局量 LAB_00011708。
// 名称：directfbwm_default
// 地址：0x119a8
// 组件：libdirectfbwm_default.so
// 反编译器：Ghidra 12.2

void processEntry directfbwm_default(void)

{
  (*(code *)&LAB_00011708)(&dfb_core_wm_modules,10,"default",&PTR_LAB_00011e14_1_00028164);
  return;
}
