// 功能：功能未能确认；可见循环处理逻辑。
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
