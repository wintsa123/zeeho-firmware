// 功能：实现 CsrAbcspBcspLeInit：初始化、分配或创建对象并建立所需关联；调用 CsrAbcspCancelTconfTimer、CsrAbcspCancelTshyTimer、CsrAbcspStartTshyTimer、FUN_00030990，操作全局量 DAT_0003d090。
// 名称：CsrAbcspBcspLeInit
// 地址：0x30d94
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void CsrAbcspBcspLeInit(void)

{
  CsrAbcspCancelTconfTimer();
  CsrAbcspCancelTshyTimer();
  CsrAbcspInstanceData._4436_4_ = 0;
  CsrAbcspInstanceData._4440_2_ = 0;
  CsrAbcspInstanceData[0x115a] = 0;
  CsrAbcspInstanceData._4432_4_ = 1;
  CsrAbcspStartTshyTimer(&DAT_0003d090);
  FUN_00030990(1);
  CsrAbcspInstanceData._4444_4_ = 0;
  return;
}
