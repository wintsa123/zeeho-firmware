// 功能：功能未能确认；可见对 scnprintf 的调用。
// 名称：__bdevname
// 地址：0xc05260d8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __bdevname(uint param_1,undefined4 param_2)

{
  scnprintf(param_2,0x20,"unknown-block(%u,%u)",param_1 >> 0x14,param_1 & 0xfffff);
  return param_2;
}
