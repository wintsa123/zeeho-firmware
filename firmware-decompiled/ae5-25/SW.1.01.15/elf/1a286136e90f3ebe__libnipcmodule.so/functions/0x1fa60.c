// 功能：api_get_len：循环除以10统计无符号整数的十进制位数，中间商写入 DAT_00036514。
// 名称：api_get_len
// 地址：0x1fa60
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* Api_VeData::api_get_len(unsigned int) */

char __thiscall Api_VeData::api_get_len(Api_VeData *this,uint param_1)

{
  bool bVar1;
  char cVar2;

  cVar2 = '\0';
  do {
    cVar2 = cVar2 + '\x01';
    DAT_00036514 = param_1 / 10;
    bVar1 = 9 < param_1;
    param_1 = DAT_00036514;
  } while (bVar1);
  return cVar2;
}
