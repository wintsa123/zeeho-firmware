// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// 名称：gether_get_host_addr
// 地址：0xc05db53c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gether_get_host_addr(int param_1,char *param_2,size_t param_3)

{
  if ((int)param_3 < 0x12) {
    return 0xffffffea;
  }
  snprintf(param_2,param_3,"%pM",(void *)(param_1 + 0x4d2));
  return 0x12;
}
