// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// 名称：equal<unsigned_char>
// 地址：0x414dc
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* bool std::__equal<true>::equal<unsigned char>(unsigned char const*, unsigned char const*,
   unsigned char const*) */

bool std::__equal<true>::equal<unsigned_char>(uchar *param_1,uchar *param_2,uchar *param_3)

{
  bool bVar1;
  int iVar2;

  if ((int)param_2 - (int)param_1 == 0) {
    bVar1 = true;
  }
  else {
    iVar2 = memcmp(param_1,param_3,(int)param_2 - (int)param_1);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}
