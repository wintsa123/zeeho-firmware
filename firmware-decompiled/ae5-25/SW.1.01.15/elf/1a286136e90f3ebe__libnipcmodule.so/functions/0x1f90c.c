// 功能：调用 memcpy 复制指定字节数的内存。
// 名称：api_logic_getVehData
// 地址：0x1f90c
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* Api_VeData::api_logic_getVehData() */

void Api_VeData::api_logic_getVehData(void)

{
  void *in_r0;
  int in_r1;

  memcpy(in_r0,(void *)(in_r1 + 0x60),0x70);
  return;
}
