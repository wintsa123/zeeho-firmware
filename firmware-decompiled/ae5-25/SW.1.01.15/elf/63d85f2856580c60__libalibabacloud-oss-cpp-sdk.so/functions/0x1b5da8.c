// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// 名称：equal<unsigned_char>
// 地址：0x1b5da8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* bool std::__equal<true>::equal<unsigned char>(unsigned char const*, unsigned char const*,
   unsigned char const*) */

bool std::__equal<true>::equal<unsigned_char>(uchar *param_1,uchar *param_2,uchar *param_3)

{
  int iVar1;
  bool bVar2;

  if ((int)param_2 - (int)param_1 == 0) {
    bVar2 = true;
  }
  else {
    iVar1 = memcmp(param_1,param_3,(int)param_2 - (int)param_1);
    bVar2 = iVar1 == 0;
  }
  return bVar2;
}
