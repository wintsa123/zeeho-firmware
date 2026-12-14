// 功能：实现 ecUtil_rand：处理相关业务逻辑；操作全局量 DAT_00361ffc，使用常量 0xadc8、0xbc8f、0xd47。
// 名称：ecUtil_rand
// 地址：0x1706dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ecUtil_rand(void)

{
  DAT_00361ffc = (DAT_00361ffc % 0xadc8) * 0xbc8f + (DAT_00361ffc / 0xadc8) * -0xd47;
  return;
}
