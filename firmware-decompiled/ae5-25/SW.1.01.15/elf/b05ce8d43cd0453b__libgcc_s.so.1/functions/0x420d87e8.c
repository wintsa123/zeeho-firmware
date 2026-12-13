// 功能：将 param_1 写入 *param_2。
// 名称：__aeabi_uwrite4
// 地址：0x420d87e8
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void __aeabi_uwrite4(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = param_1;
  return;
}
