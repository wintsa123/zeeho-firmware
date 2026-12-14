// 功能：实现 rtw_halmac_get_version：查询、读取或获取所需数据；调用 halmac_get_version、snprintf，使用字符串 "V%d_%02d_%02d_%02d"，根据条件分支处理。
// 名称：rtw_halmac_get_version
// 地址：0xb5394
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_halmac_get_version(char *param_1,size_t param_2)

{
  int iVar1;
  byte local_14;
  byte local_13;
  byte local_12;

  iVar1 = halmac_get_version(&local_14);
  if (iVar1 == 0) {
    snprintf(param_1,param_2,"V%d_%02d_%02d_%02d",(uint)local_14,(uint)local_13,(uint)local_12,0x27)
    ;
  }
  return;
}
