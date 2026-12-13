// 功能：功能未能确认；可见对 ios::clear、strlen 的调用。
// 名称：operator<<
// 地址：0x41cfe8f0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ostream& std::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, unsigned char const*) */

ostream * std::operator<<(ostream *param_1,uchar *param_2)

{
  size_t sVar1;

  if (param_2 == (uchar *)0x0) {
    ios::clear((ios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)),
               *(uint *)((ios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)) + 0x14) | 1);
    return param_1;
  }
  sVar1 = strlen((char *)param_2);
  __ostream_insert<char,std::char_traits<char>>(param_1,(char *)param_2,sVar1);
  return param_1;
}
