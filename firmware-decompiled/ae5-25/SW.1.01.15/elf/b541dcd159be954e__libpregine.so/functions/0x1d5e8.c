// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：SOBJ_RegisterVOD
// 地址：0x1d5e8
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 SOBJ_RegisterVOD(void)

{
  undefined4 in_r3;

  if (DAT_00032378 == 0) {
    __android_log_print(5,"StreamObject","[SOBJ WARNING] VOD driver is NULL!!\n",&DAT_00032378,in_r3
                       );
    return 1;
  }
  DAT_00032374 = DAT_00032378;
  return 0;
}
