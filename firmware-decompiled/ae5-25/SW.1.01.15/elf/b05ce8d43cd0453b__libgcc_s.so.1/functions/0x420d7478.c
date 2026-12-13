// 功能：功能未能确认；检查条件 param_2 < 0。
// 名称：__gnu_satfractdiuda
// 地址：0x420d7478
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

longlong __gnu_satfractdiuda(uint param_1,int param_2)

{
  if (param_2 < 0) {
    return 0;
  }
  if (param_2 == 0) {
    return (ulonglong)param_1 << 0x20;
  }
  return -1;
}
