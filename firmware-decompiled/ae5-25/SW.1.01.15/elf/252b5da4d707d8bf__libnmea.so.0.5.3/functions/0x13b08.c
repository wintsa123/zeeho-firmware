// 功能：实现 _nmea_parse_time：解析输入并执行相应处理流程；调用 nmea_scanf、nmea_error、error，使用字符串 "%2d%2d%2d"，根据条件分支处理，读写参数对象字段。
// 名称：_nmea_parse_time
// 地址：0x13b08
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

int _nmea_parse_time(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;

  if (param_2 == 6) {
    iVar2 = nmea_scanf(param_1,6,"%2d%2d%2d",param_3 + 0xc,param_3 + 0x10,param_3 + 0x14);
    bVar1 = iVar2 == 3;
  }
  else {
    if (2 < param_2 - 8U) {
      nmea_error("Parse of time error (format error)!");
      return -1;
    }
    iVar2 = nmea_scanf(param_1,param_2,"%2d%2d%2d.%d",param_3 + 0xc,param_3 + 0x10,param_3 + 0x14,
                       param_3 + 0x18);
    bVar1 = iVar2 == 4;
  }
  return bVar1 - 1;
}
