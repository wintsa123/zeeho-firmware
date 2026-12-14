// 功能：实现 mmc_date_show：处理相关业务逻辑；调用 sprintf，使用字符串 "%02d/%04d "，读写参数对象字段。
// 名称：mmc_date_show
// 地址：0x15bbc
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_date_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%02d/%04d\n",(uint)*(byte *)(param_1 + 0x1e2),(uint)*(ushort *)(param_1 + 0x1de))
  ;
  return;
}
