// 功能：读取 cpu_device。
// 名称：get_cpu_device
// 地址：0xc0586d68
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 get_cpu_device(int param_1)

{
  if (param_1 == 0) {
    return DAT_c08218b8;
  }
  return 0;
}
