// 功能：调用 memcpy 复制指定字节数的内存。
// 名称：pcmoutbuf_cpyData
// 地址：0x189e8
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

void pcmoutbuf_cpyData(void *param_1,size_t param_2)

{
  FUN_00018124();
  memcpy(param_1,DAT_0002c328,param_2);
  FUN_00018164();
  return;
}
