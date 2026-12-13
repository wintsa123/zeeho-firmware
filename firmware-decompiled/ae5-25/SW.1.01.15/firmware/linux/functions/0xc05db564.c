// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本、计算字符串长度的操作。
// 名称：gether_get_host_addr_cdc
// 地址：0xc05db564
// 组件：Linux
// 反编译器：Ghidra 12.2

size_t gether_get_host_addr_cdc(int param_1,char *param_2,size_t param_3)

{
  size_t sVar1;

  if ((int)param_3 < 0xd) {
    return 0xffffffea;
  }
  snprintf(param_2,param_3,"%pm",(void *)(param_1 + 0x4d2));
  sVar1 = strlen(param_2);
  return sVar1;
}
