// 功能：功能未能确认。
// 名称：app_is_powered_on
// 地址：0x4068c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

ushort app_is_powered_on(void)

{
  return (byte)theAPP[4] & 1;
}
