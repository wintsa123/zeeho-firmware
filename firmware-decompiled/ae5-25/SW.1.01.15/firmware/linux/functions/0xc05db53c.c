// 功能：读取主机 MAC 地址字符串：缓冲小于 18 字节返回 -EINVAL，否则用 %pM 格式化 gether 偏移 0x4d2 的地址并返回 18。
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
