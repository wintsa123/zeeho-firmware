// 功能：查询蓝牙是否已上电：返回全局应用状态 theAPP 首字节的 bit0。
// 名称：app_is_powered_on
// 地址：0x4068c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

ushort app_is_powered_on(void)

{
  return (byte)theAPP[4] & 1;
}
